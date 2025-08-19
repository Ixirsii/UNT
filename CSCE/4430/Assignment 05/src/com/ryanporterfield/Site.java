package com.ryanporterfield;

/**
 * @class
 */
public final class Site {

    private final String name;

    /**  */
    private volatile double rank;

    public Site(String name) {
        this(name, 0);
    }

    /**
     *
     * @param name
     * @param rank
     */
    public Site(String name, double rank) {
        this.name = name;
        this.rank = rank;
    }

    @Override
    public boolean equals(Object obj) {
        if (this == obj) return true;
        if (obj == null) return false;
        if (getClass() != obj.getClass()) return false;
        Site other = (Site) obj;
        if (name == null) {
            if (other.name != null) return false;
        } else if (!name.equals(other.name)) return false;
        return true;
    }

    /**
     * @return the name of the site
     */
    public String getName() {
        return name;
    }

    /**
     *
     * @return
     */
    public synchronized double getRank() {
        return rank;
    }

    @Override
    public int hashCode() {
        final int prime = 31;
        int result = 1;
        result = prime * result + ((name == null) ? 0 : name.hashCode());
        return result;
    }

    /**
     *
     * @param outgoingLinks
     * @return
     */
    public final double sendRank(int outgoingLinks) {
        return rank / (double) outgoingLinks;
    }

    /**
     *
     * @param rank
     */
    public synchronized void setRank(double rank) {
        this.rank = rank;
    }

    @Override
    public String toString() {
        return name + " : " + rank;
    }
}
