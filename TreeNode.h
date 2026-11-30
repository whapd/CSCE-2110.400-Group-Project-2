#ifndef TREENODE_H
#define TREENODE_H

#include <vector>
#include <string>

// TreeNode.h
// Includes the TreeNode class, the nodes of the tree which hold information on a node's department and its children

class TreeNode {
	public:
		// Constructor to initialize
		TreeNode(std::string dept);

		// Function to add child to node and display
		void addChild(TreeNode* child);

		// Functions to return department name and node's children
		std::string getName() const;
		std::vector<TreeNode*> getChildren() const;

	private:
		// Department name and vector of pointers to node's children
		std::string name;
		std::vector<TreeNode*> children;
};

#endif
