package com.ryanporterfield;

import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;

/**
 *
 */
public class PageRank {

    public static final double DAMPING_FACTOR = 0.85;
    public static final int DEFAULT_ITERATIONS = 50;
    public static final int DEFAULT_THREAD_COUNT = 2;

    /** Number of times to run the algorithm on the data set. */
    private final int iterations;
    /** Number of threads to use for updating page ranks. */
    private final int threadCount;
    /** Directed graph whose nodes are web pages and edges are links to other pages. */
    private final DirectedGraph<Site> graph;

    /**
     *
     * @param graph Directed graph whose nodes are web pages and edges are links to other pages.
     */
    public PageRank(DirectedGraph<Site> graph) {
        this(graph, DEFAULT_ITERATIONS, DEFAULT_THREAD_COUNT);
    }

    public PageRank(DirectedGraph<Site> graph, int iterations) {
        this(graph, iterations, DEFAULT_THREAD_COUNT);
    }

    /**
     *
     * @param graph Directed graph whose nodes are web pages and edges are links to other pages.
     * @param iterations Number of times to run the algorithm on the data set.
     * @param threadCount Number of threads to use for updating page ranks.
     */
    public PageRank(
        DirectedGraph<Site> graph,
        int iterations,
        int threadCount
    ) {
        this.graph = graph;
        this.iterations = iterations;
        this.threadCount = threadCount;
    }

    private void init() {
        double initialRank = 1 / (double) graph.vertexCount();
        for (Site site : graph.vertexSet()) site.setRank(initialRank);
    }

    /**
     *
     */
    public void run() {
        init();
        ArrayList<List<Site>> subSets = getSubLists();
        try {
            for (int i = 0; i < iterations; ++i) {
                ExecutorService executor = Executors.newFixedThreadPool(
                    threadCount
                );
                for (int j = 0; j < threadCount; ++j) {
                    Worker w = new Worker(subSets.get(j));
                    executor.execute(w);
                }
                executor.shutdown();
                executor.awaitTermination(5, TimeUnit.SECONDS);
            }
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }

    public ArrayList<List<Site>> getSubLists() {
        ArrayList<Site> allSites = new ArrayList<>(graph.vertexSet());
        ArrayList<List<Site>> subSets = new ArrayList<>();
        int subLength = allSites.size() / threadCount;
        for (int i = 0; i < threadCount - 1; ++i) {
            subSets.add(allSites.subList(i * subLength, (i + 1) * subLength));
        }
        // Hack to make sure ever element gets added, even if subLength isn't a
        // multiple of allSites.size()
        subSets.add(
            allSites.subList((threadCount - 1) * subLength, allSites.size())
        );
        return subSets;
    }

    private class Worker implements Runnable {

        private final List<Site> vertices;

        public Worker(List<Site> vertices) {
            this.vertices = vertices;
        }

        private ArrayList<Site> getIncomingLinks(Site site) {
            ArrayList<Site> incoming = new ArrayList<>();
            for (Site s : graph.vertexSet()) {
                ArrayList<Site> outgoing = graph.getEdges(s);
                if (outgoing.contains(site)) incoming.add(s);
            }
            return incoming;
        }

        @Override
        public void run() {
            for (Site site : vertices) {
                ArrayList<Site> incoming = getIncomingLinks(site);
                site.setRank(updateRank(incoming));
            }
        }

        /**
         *
         * @param incomingLinks
         */
        public double updateRank(ArrayList<Site> incomingLinks) {
            double newRank = 0;
            for (Site incomingLink : incomingLinks) {
                newRank += incomingLink.sendRank(
                    graph.getEdges(incomingLink).size()
                );
            }
            return (
                ((1 - DAMPING_FACTOR) / graph.vertexCount()) +
                (DAMPING_FACTOR * newRank)
            );
        }
    }
}
