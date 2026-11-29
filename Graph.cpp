#include "Graph.h"
#include <iostream>
#include <vector>

using namespace std;

// Graph.cpp
// Includes code for the functions in the Graph class in Graph.h
// THIS ISN'T COMPLETE PLEASE UPDATE ALONGSIDE GRAPH.H

// Constructor to initialize the number of buildings and the graph's adjacency list
// PROBABLY INCORRECT
Graph::Graph(int x) {
	campusGraph.resize(x);
}

// Insert() inserts a connection into the adjacency list, based off its start and end
void Graph::Insert(string start, string end) {
	int index = distance(buildings.begin(), start);
	campusGraph[index].push_back(end);
}

//DisplayBuildings() iterates through adjacency list, only counts how many buildings there are, and prints
void Graph::DisplayBuildings() {
	int tally = 0;
	for (int i = 0; i < campusGraph.size(); i++) {
		++tally;
	}
	cout << "Total number of buildings: " << tally << endl;

// DisplayDegrees() iterates through the adjacency list, counts a building's number of connections, and prints
void Graph::DisplayDegrees() {
	for (int i = 0; i < campusGraph.size(); i++) {
		int tally = 0;
		std::cout << campusGraph[i] << ": ";
		for (int j : adj[i]) {
			++tally;
		}
		cout << tally << endl;
	}
}

//BFS() does breadth-first search
void Graph::BFS() {
	cout << "Enter a starting building: ";
	string start;
	cin >> start;

	int startIndex = 
}

//ShortestPath() searches for shortest path
void Graph::ShortestPath() {
	cout << "Enter a starting building: ";
	string start;
	cin >> start;

	cout << "Enter a destination: ";
	string end;
	cin >> end;
}
