package com.ryanporterfield;

import java.util.HashSet;
import java.util.Set;

/*
 * Program output:
 *
 * tasso : 0.004646972743506632
 * bunker : 0.0025977044613662505
 * ash : 0.0025895344394016194
 * claws : 0.00248012481972906
 * klaus : 0.004544978087795909
 * came : 0.0030569746507376587
 * hendricks : 0.011394011075409575
 * said : 0.0045037628198254355
 * come : 0.002568311266351602
 * way : 0.0032772430419908947
 *
 */

/**
 * @class Main
 */
public class Prog5_Group9 {

    /**
     * @param args
     */
    public static void main(String[] args) {
        if (args.length < 2) {
            System.err.println(
                "Error: Incorrect number of arguments\nArguments:\n"
            );
            System.err.println("\t<stop file> <graph file>");
            System.exit(1);
        }
        Stop stops = new Stop(args[0]);
        GraphBuilder builder = new GraphBuilder(stops, args[1]);
        DirectedGraph<Site> graph = builder.graph();
        PageRank ranker = new PageRank(graph, PageRank.DEFAULT_ITERATIONS, 10);
        ranker.run();
        Set<Site> maxSet = getMaxSet(graph, 10);
        for (Site site : maxSet) {
            System.out.println(site.getName() + " : " + site.getRank());
        }
    }

    private static Set<Site> getMaxSet(DirectedGraph<Site> graph, int count) {
        Set<Site> sites = new HashSet<>(graph.vertexSet());
        Set<Site> maxSet = new HashSet<>();
        for (int i = 0; i < count; ++i) {
            Site max = null;
            for (Site site : sites) {
                if (max == null) max = site;
                else if (site.getRank() > max.getRank()) max = site;
            }
            maxSet.add(max);
            sites.remove(max);
        }
        return maxSet;
    }
}
