#ifndef GRAPH_H
#define GRAPH_H

#include <string>
#include <vector>
#include "loadfile.h"

// Graph.h
// Includes the Graph class, utilizing the data fields for buildings (vertexes) and connections (edges) as supplied by their respective inputted files. Organized as collection of lists via two-dimensional vector, 
// As the BFS and Shortest Path functions are relevant to the graph, they are also included in this class.
// THIS IS JUST A BROAD SKELETON, ONCE BEN SOLIDIFIES A METHOD FOR STORING DATA FROM INPUTTED FILES THAT CAN BE ADAPTED TO THIS CLASS

class Graph {
	public:
		// Constructor to initialize
		Graph(int x);

		// Add a connection to the adjacency list
		void Insert(std::string start, std::string end);

		// Functions to display parts of the graph
		/* void DisplayByInsertion();
		void DisplayByConnections(); */
		void DisplayBuildings();
		void DisplayDegrees();

		// BFS and Shortest Path functions. Shortest Path function uses BFS function
		void BFS();
		void ShortestPath();
	private:
		// Graph itself in the form of an adjacency list. Needs way to determine number of buildings/vertices to build off of
		std::vector<std::vector<std::string>> campusGraph;
};

#endif
