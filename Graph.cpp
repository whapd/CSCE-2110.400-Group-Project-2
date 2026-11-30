#include "Graph.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

// Graph.cpp
// Includes code for the functions in the Graph class in Graph.h

// Constructor to initialize the number of buildings and the graph's adjacency list
Graph::Graph(int x) {
	campusGraph.resize(x);
}

// Insert() inserts a connection into the adjacency list, based off its start and end
void Graph::Insert(string start, string end) {
	int index = distance(buildings.begin(), start);
	campusGraph[index].push_back(end);
}

// DisplayBuildings() iterates through adjacency list, only counts how many buildings there are, and prints
void Graph::DisplayBuildings() {
    int tally = 0;
    for (int i = 0; i < campusGraph.size(); i++) {
            ++tally;
    }
    std::cout << "Total number of buildings: " << tally << "\n";
}

// DisplayDegrees() iterates through the adjacency list, counts a building's number of connections, and prints
void Graph::DisplayDegrees() {
        for (int i = 0; i < campusGraph.size(); i++) {
                std::cout << buildings[i] << " has " << campusGraph[i].size() << " connections\n";
        }
}

//BFS() does breadth-first search starting at a starting building
void Graph::BFS(string std::start) {
        // Setting up vector for visited buildings and queue for buildings to be visited
        vector<string> visited;
        queue<string> toVisit;

        visited.push_back(start);
        toVisit.push(start);

        while (!toVisit.empty()) {
                string building = toVisit.front();
                cout << building << " ";
                toVisit.pop();

                // Find index of current building
                int index = -1;
                for (int i = 0; i < buildings.size(); i++) {
                        if (buildings[i] == building) {
                                index = i;
                                break;
                        }
                }

                // Visit building's neighbors
                for (string neighbor : campusGraph[index]) {
                        bool alreadyVisited = false;
                        for (string v : visited) {
                                if (v == neighbor) {
                                        alreadyVisited = true;
                                        break;
                                }
                        }
                        if (!alreadyVisited) {
                                visited.push_back(neighbor);
                                toVisit.push(neighbor);
                        }
                }
        }
}

//ShortestPath() searches for shortest path
void Graph::ShortestPath(std::string start, std::string end) {
        vector<string> visited;
        queue<string> toVisit;
        vector<string> parent(buildings.size(), "");

        visited.push_back(start);
        toVisit.push(start);
        while (!toVisit.empty()) {
                string building = toVisit.front();
                toVisit.pop();

                // Found destination
                if (building == end) {
                        break;
                }

                // Find index of current building
                int index = -1;
                if (int i = 0; i < buildings.size(); i++) {
                        if (buildings[i] == building) {
                                index = i;
                                break;
                        }
                }

                // Visit building's neighbors
                for (string neighbor : campusGraph[index]) {
                        bool alreadyVisited = false;
                        for (string v : visited) {
                                if (v == neighbor) {
                                        alreadyVisited = true;
                                        break;
                                }
                        }

                        if (!alreadyVisited) {
                                visited_push_back(neighbor);

                                for (int i = 0; i < buildings.size(); i++) {
                                        if (buildings[i] = neighbor) {
                                                parent[i] = building;
                                                break;
                                        }
                                }
                                toVisit.push(neighbor);
                        }
                }
        }
	
        // If destination was reached
        bool found = false;

        for (string v : visited) {
                if (v == end) {
                        found = true;
                        break;
                }
        }
        if (!found) {
                cout << "No path from " << start << " to " << end << " exists." << endl;
                return;
        }

        // Reconstruct path backwards in order to print path
        vector<string> path;
        string curr = end;

        while (curr != "") {
                path.push_back(curr);
                if (curr == start) {
                        break;
                }

                int index = -1;
                for (int i = 0; i < buildings.size(); i++) {
                        if (buildings[i] == curr) {
                                index = i;
                                break;
                        }
                }
                curr = parent[index];
        }

        reverse(path.begin(), path.end());

        // Print shortest path
        cout << "Shortest path between " << start << " and " << end << ": ";
        for (int i = 0; i < path.size(); i++) {
                cout << path[i];
                if (i != path.size() - 1) {
                        cout << " -> ";
                }
        }
        cout << endl;
        cout << "Distance: " << path.size - 1 << " connections" << endl;
}
