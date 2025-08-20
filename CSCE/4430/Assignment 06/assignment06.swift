/*
Final rankings

A: 0.03002993854590271
B: 0.3793395851343506
C: 0.3383933209403819
D: 0.038573117434209575
E: 0.07982208898789987
F: 0.03857311743420957
G: 0.01595685888763794
H: 0.01595685888763794
I: 0.01595685888763794
J: 0.01595685888763794
K: 0.01595685888763794
K: 0.015956858887644313
*/

/// Website ranking.
private struct Site {
    /// PageRank value.
    var rank: Double = 0.0
    /// Links from this site to other sites.
    var outgoingLinks: Set<String> = Set()

    /// Get the "send rank" from this site to another site.
    func getSendRank(name: String) -> Double {
        if outgoingLinks.isEmpty {
            return rank / Double(SITES.count)
        } else if outgoingLinks.contains(name) {
            return rank / Double(outgoingLinks.count)
        } else {
            return 0
        }
    }

    /// Insert (multiple) outgoing links.
    mutating func insertLinks(links: [String]) {
        for link in links {
            outgoingLinks.insert(link)
        }
    }
}

/// Likelihood that a web surfer will jump to a random page.
private let DAMPING_FACTOR: Double = 0.85
/// All sites to rank.
private var SITES: [String: Site] = getSites()

/// Get dictionary of test sites.
private func getSites() -> [String: Site] {
    let a: Site = Site()
    var b: Site = Site()
    var c: Site = Site()
    var d: Site = Site()
    var e: Site = Site()
    var f: Site = Site()
    var g: Site = Site()
    var h: Site = Site()
    var i: Site = Site()
    var j: Site = Site()
    var k: Site = Site()

    b.insertLinks(links: ["C"])
    c.insertLinks(links: ["B"])
    d.insertLinks(links: ["A", "B"])
    e.insertLinks(links: ["B", "D", "F"])
    f.insertLinks(links: ["B", "E"])
    g.insertLinks(links: ["B", "E"])
    h.insertLinks(links: ["B", "E"])
    i.insertLinks(links: ["B", "E"])
    j.insertLinks(links: ["E"])
    k.insertLinks(links: ["E"])

    return [
        "A": a,
        "B": b,
        "C": c,
        "D": d,
        "E": e,
        "F": f,
        "G": g,
        "H": h,
        "I": i,
        "J": j,
        "K": k,
    ]
}

/// Set the initial page rank of every site
private func initRank() {
    let initialRank: Double = 1.0 / Double(SITES.count)

    for name in SITES.keys {
        SITES[name]?.rank = initialRank
    }
}

/// Update the PageRank of every site
private func updateRanks() {
    for toUpdateName in SITES.keys {
        var recievedRank: Double = 0

        for (name, site) in SITES {
            if toUpdateName == name {
                continue
            }

            recievedRank += site.getSendRank(name: toUpdateName)
        }

        let newRank: Double =
            ((1 - DAMPING_FACTOR) / Double(SITES.count))
            + (DAMPING_FACTOR * recievedRank)

        SITES[toUpdateName]?.rank = newRank
    }
}

/* *************************** Program execution **************************** */

initRank()

// Update PageRanks
for _ in 0..<30 {
    updateRanks()
}

// Print final PageRanks
for (name, site) in SITES {
    print("\(name): \(site.rank)")
}
