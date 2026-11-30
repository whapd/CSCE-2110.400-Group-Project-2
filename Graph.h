#ifndef GRAPH_H
#define GRAPH_H

#include <string>
#include <vector>
#include "loadfile.h"

// Graph.h
// Includes the Graph class, utilizing the data fields for buildings (vertexes) and connections (edges) as supplied by their respective inputted files. Organized as collection of lists via two-dimensional vector, 
// As the BFS and Shortest Path functions are relevant to the graph, they are also included in this class.

class Graph {
	public:
		// Constructor to initialize
		Graph(int x);

		// Add a connection to the adjacency list
		void Insert(std::string start, std::string end);

		// Functions to display parts of the graph
		void DisplayBuildings();
		void DisplayDegrees();

		// BFS and Shortest Path functions
		void BFS(std::string start);
		void ShortestPath(std::string start, std::string end);
	private:
		// Graph itself in the form of an adjacency list
		std::vector<std::vector<std::string>> campusGraph;
};

#endif
