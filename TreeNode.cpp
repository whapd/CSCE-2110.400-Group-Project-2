#include "TreeNode.h"

#include <vector>
#include <string>

using namespace std;

// TreeNode.cpp
// Includes the code for the functions within TreeNode.h

// Constructor to initialize the node's name
TreeNode::TreeNode(std::string dept) {
	name = dept;
}

/* addChild() adds a pointer of this node's child to this node's vector of children pointers
void TreeNode::addChild(TreeNode* child) {
	if (child != nullptr) {
		children.push_back(child);
	}
} */

// getName() returns department name
std::string TreeNode::getName() const {
	return name;
}

// getChildren() returns the vector with the pointers to the node's children
std::vector<TreeNode*> TreeNode::getChildren() const {
	return children;
}
