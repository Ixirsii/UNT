package com.ryanporterfield;

import java.io.BufferedReader;
import java.io.DataInputStream;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;

/**
 *
 */
public class Stop {

    private final ArrayList<String> stops;

    /**
     * Create a new Stop container.
     *
     * @param stopsFile File path containing the stop words
     */
    public Stop(String stopsFile) {
        stops = new ArrayList<>();
        readStops(stopsFile);
    }

    /**
     * Check if a word is a stop.
     *
     * @param word Possible stop word
     * @return true if the word is a stop, otherwise false.
     */
    public boolean isStop(String word) {
        return stops.contains(word);
    }

    /**
     * Open the stops file for reading.
     *
     * @param stopsFile File path containing the stop words
     * @return A BufferedReader which can read the stops file
     * @throws IOException
     */
    private BufferedReader openStopsFile(String stopsFile) throws IOException {
        FileInputStream instream = new FileInputStream(stopsFile);
        return new BufferedReader(
            new InputStreamReader(new DataInputStream(instream))
        );
    }

    public void printStops() {
        for (String stop : stops) System.out.println(stop);
    }

    /**
     * Read in the stop words from a file.
     *
     * @param stopsFile File path containing the stop words
     */
    private void readStops(String stopsFile) {
        try {
            BufferedReader reader = openStopsFile(stopsFile);
            String line;
            while ((line = reader.readLine()) != null) stops.add(line);
            reader.close();
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}
