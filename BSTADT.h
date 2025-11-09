#ifndef BSTADT_H
#define BSTADT_H
#include "BSTNodeADT.h"

template<typename T>
class BST:BSTNode<T>
{
protected:
	BSTNode<T> *root;	// root element

private: //all helpers
	 /*************************************************************************
	 This function helps with the public search function
	 
	 Pre: BSTNode<T> *leaf - Abstract value node 
		  T key - Abstract value input for data memeber 
	 Post: The node is in the tree or not. 
	 *************************************************************************/
	BSTNode<T> *search(BSTNode<T> *leaf, T key);

	/*************************************************************************
	This function helps with the public insert function

	Pre: BSTNode<T> *node - Abstract value node 
		 T key - Abstract value input for data memeber 
	Post: Puts the value on the correct place on the tree following the BST rules
	*************************************************************************/
	void insert(BSTNode<T> * node, T key);

	/*************************************************************************
	This function helps with the public inorder function

	Pre: BSTNode<T> *p - Abstract value node
	Post: Prints the tree inorder
	*************************************************************************/
	void inOrder(BSTNode<T> *p);

	/*************************************************************************
	This function helps with the public preorder function

	Pre: BSTNode<T> *p - Abstract value node
	Post: Prints the tree in preorder
	*************************************************************************/
	void preOrder(BSTNode<T> *p);

	/*************************************************************************
	This function helps with the public postorder function

	Pre: BSTNode<T> *p - Abstract value node
	Post: Prints the tree in postorder
	*************************************************************************/
	void postOrder(BSTNode<T> *p);

	/*************************************************************************
	This function helps with the public destorytree function

	Pre: BSTNode<T> *leaf - Abstract value node
	Post: Deletes the tree
	*************************************************************************/
	void destroyTree(BSTNode<T> *leaf);

	/*************************************************************************
	This function helps with the public deleteVal function

	Pre: BSTNode<T> *parent - Abstract value node of the "root" or parent of the tree
		 BSTNode<T> *current - Abstract value node of the current node 
		 T value - Abstract value input for the data member
	Post: Deletes a certain value in the tree. 
	*************************************************************************/
	bool deleteVal(BSTNode<T>* parent, BSTNode<T>* current, T value);

	/*************************************************************************
	This function helps with the public print BFS function

	Pre: BSTNode<T> *node - Abstract value node
		 level - the level of the tree
	Post: Prints the values of a level in the tree
	*************************************************************************/
	void printGivenLevel(BSTNode<T>* node, int level);

	/*************************************************************************
	This function find the "height" of the tree, or the longest branch

	Pre: BSTNode<T> *node - Abstract value node
	Post: How many levels the tree has. 
	*************************************************************************/
	int height(BSTNode<T> *node);

	/*************************************************************************
	This function prints the tree in 2d, where the root starts from the left
	and the tree expands outward to the right. 

	Pre: BSTNode<T> *root - Abstract value node
		 space - how many far apart the nodes are from each other inaddition to
			the default amount (which is one tab space)
	Post: The tree is printed out. 
	*************************************************************************/
	void printTree2D(BSTNode<T> *root, int space);


public:
	/*************************************************************************
	This default constructor sets the tree as empty.

	Pre: T root - Abstract value for the root of the tree. 
	Post: Sets root to null
	*************************************************************************/
	BST() {
		root = nullptr;
	}

	/*************************************************************************
	This destructor destroys the tree.

	Pre: There is a tree. 
	Post: All the nodes of the tree is destroy, leaving the tree empty.
	*************************************************************************/
	virtual ~BST() {
		destroyTree();
	}

	/*************************************************************************
	This function prints the tree using in-order

	Pre: The tree is not empty.
	Post: Prints the nodes in the tree in-order. 
	*************************************************************************/
	void printInOrder() {
		inOrder(root);
	}

	/*************************************************************************
	This function prints the tree using pre-order

	Pre: The tree is not empty.
	Post: Prints the nodes in the tree pre-order. 
	*************************************************************************/
	void printPreOrder() {
		preOrder(root);
	}

	/*************************************************************************
	This function prints the tree using post-order

	Pre: The tree is not empty.
	Post: Prints the nodes in the tree post-order
	*************************************************************************/
	void printPostOrder() {
		postOrder(root);
	}

	/*************************************************************************
	This function destorys the tree.

	Pre: The tree is not empty.
	Post: The tree is destroy and is now empty.
	*************************************************************************/
	void destroyTree() {
		destroyTree(root);
	}

	/*************************************************************************
	This function searches for a value in the tree.

	Pre: T key - Abstract value input for the data member.
		 The tree is not empty.
	Post: 
	Return: The node of the value, or null if the search was unsuccessful.
	*************************************************************************/
	BSTNode<T> *search(T key) {
		return search(root, key);
	}

	/*************************************************************************
	This function deletes a certain value from the tree.

	Pre: T value - Abstract value input for the data member
		 The tree is not empty and the value is in the tree
	Post: 
	Return: true or false.
	*************************************************************************/
	bool deleteVal(T value) {
		return deleteVal(nullptr, root, value);
	}

	/*************************************************************************
	This function inserts a value into the tree.

	Pre: T key - Abstract value input for the data member
	Post: The value is added onto the tree.
	*************************************************************************/
	void insert(T key);

	//replace key with val
	/*************************************************************************
	This function replaces a value in the tree with a new value and makes sure
	that the tree is still follows the BST rule. 

	Pre: T val - Abstract value that will be the new value. 
		 T kay - Abstract value that will be replaced by a new value
	Post: The new value will replace the old value.
	*************************************************************************/
	bool modify(T val, T key);

	/*************************************************************************
	This function prints out the tree using "Breadth First Search"

	Pre: The tree is not empty.
	Post: The nodes on the tree are printed in the BFS order.
	*************************************************************************/
	void printBFS();

	/*************************************************************************
	This function prints out the tree using "Breadth First"

	Pre: T val - Abstract value input for the data member
	Post: The tree is printed out by based on what level they are on the tree.
	*************************************************************************/
	void printTree2D() {
		// Pass initial space count as 0  
		printTree2D(root, 0);
	}
};



/*************************************************************************
if the value is greater than or equal to the root
	if the right side of the root node is not empty
		call insert again to find an empty spot
	else
		insert the value as a new node to the right side of the root node

if the value is less than the root
	if the left side of the root node is not empty
		call insert again to find an empty spot
	else
		insert the value as a new node to the left side of the root node

*************************************************************************/
template<typename T>
void BST<T>::insert(BSTNode<T> * node, T key) {

	// If the given key is greater than node's key then go to right subtree
	if (key >= node->data) {

		if (node->right != nullptr)
			insert(node->right, key);
		else { //until there is no more child nodes
			node->right = new BSTNode<T>;
			node->right->data = key;


			node->right->left = nullptr; //Sets the left child of the child node to null
			node->right->right = nullptr; //Sets the right child of the child node to null
		}
	}

	// If the given key is smaller than node's key then go to left subtree
	if (key < node->data) {

		if (node->left != nullptr)
			insert(node->left, key);
		else { //until there is no more child nodes
			node->left = new BSTNode<T>;
			node->left->data = key;


			node->left->left = nullptr; //Sets the left child of the child node to null
			node->left->right = nullptr; //Sets the right child of the child node to null

		}
	}

}

/*************************************************************************
if there is a tree
	use the insert helper to add the value to the tree
else
	set the data as the root

*************************************************************************/
template<typename T>
void BST<T>::insert(T key) {
	if (root != nullptr)
		insert(root, key);
	else {
		root = new BSTNode<T>;
		root->data = key;
		root->left = nullptr;
		root->right = nullptr;
	}
}

/*************************************************************************
if there is no tree
	don't print anything

Recursively 
Print the left side of the tree
Then the root of the tree
Then the right side of the tree

*************************************************************************/
template<typename T>
void BST<T>::inOrder(BSTNode<T> *p) {
	if (!p) {
		return;
	}
	inOrder(p->left);
	std::cout << p->data << std::endl;
	inOrder(p->right);
}

/*************************************************************************
if there is no tree
don't print anything

Recursively
Print the root of the tree 
Then the left side of the tree
Then the right side of the tree

*************************************************************************/
template<typename T>
void BST<T>::preOrder(BSTNode<T> *p) {
	if (!p) {
		return;
	}
	std::cout << p->data << std::endl;
	preOrder(p->left);
	preOrder(p->right);
}

/*************************************************************************
if there is no tree
don't print anything

Recursively
Print the left side of the tree
Then the right side of the tree
Then the root of the tree

*************************************************************************/
template<typename T>
void BST<T>::postOrder(BSTNode<T> *p) {
	if (!p) {
		return;
	}
	postOrder(p->left);
	postOrder(p->right);
	std::cout << p->data << std::endl;
}

/*************************************************************************
if the node is not null
	delete the leaves of the tree until the tree is empty

*************************************************************************/
template <typename T>
void BST<T>::destroyTree(BSTNode<T> *leaf)
{
	if (leaf != nullptr)
	{
		destroyTree(leaf->left);
		destroyTree(leaf->right);
		delete leaf;
	}
}

/*************************************************************************
if the node is not null
	if the node has the same value as the key
		return node
	
	if the node is larger than the key
		search the left side of the node
	else
		search the right side of the node
else
	return null

*************************************************************************/
template<typename T>
BSTNode<T> *BST<T>::search(BSTNode<T> *leaf, T key) {
	if (leaf != nullptr) {
		if (key == leaf->data) {
			return leaf;
		}

		if (key < leaf->data) {
			return search(leaf->left, key);
		}
		else {
			return search(leaf->right, key);
		}
	}
	else {
		return nullptr;
	}
}

/*************************************************************************
if the current node is null
	return false

if the node is the same value that you want to delete
	if at least one side of the node is empty
		set the child as the new parent/root if there is one
	else
		switch the current node with the next larger node
		continue switching until a node with only one or zero child node is found

	delete node

keep looking if the node with the value is not found

*************************************************************************/
template<typename T>
bool BST<T>::deleteVal(BSTNode<T> *parent, BSTNode<T> *current, T value) {
	//The given node is not found in BST
	if (!current) {
		return false;
	}

	//found the value that you want to delete
	if (current->data == value) {

		//if it has a child node or it is a leaf node
		if (current->left == nullptr || current->right == nullptr) {
			BSTNode<T>* temp = current->left;

			//if there is a right child instead
			if (current->right) {
				temp = current->right;
			}

			//set parent to the current's child node
			if (parent) {
				if (parent->left == current) {
					parent->left = temp;
				}
				else {
					parent->right = temp;
				}
			}
			else {
				root = temp;
			}
		}
		//if it is has two children
		else {
			BSTNode<T> *validSubs = current->right;

			//if the right child node also have child nodes, continue down the left side until there are none on the left side
			while (validSubs->left) {
				validSubs = validSubs->left;
			}

			T temp = current->data;

			//switch the current value with the first larger value
			//which is the one all the way on the left side of the right child
			current->data = validSubs->data;
			validSubs->data = temp;
			//continue switching the values until you reach a leaf node or a node with only one child
			return deleteVal(current, current->right, temp);
		}

		//delete the node
		delete current;
		return true;
	}

	//if you didn't find the value, continue checking
	return deleteVal(current, current->left, value) || deleteVal(current, current->right, value);
}

/*************************************************************************
if the value that the user wants to replace is in the tree
	delete the node	and then adds the new value the tree to follow the BST rule
	
	return true
else
	return false

*************************************************************************/
template<typename T>
bool BST<T>::modify(T val, T key) {
	if (search(key)) {
		deleteVal(key);
		insert(val);
		return true;
	}
	else {
		return false;
	}
}

/*************************************************************************
if the root is null
	return 0
else
	find the height of the left side 
	find the height of the right side

	if the left height is larger
		return left height
	else
		return right height

*************************************************************************/
template<typename T>
int BST<T>::height(BSTNode<T> *node) {
	if (node == nullptr) {
		return 0;
	}
	else {
		// compute the height of each subtree 
		int leftHeight = height(node->left);
		int rightHeight = height(node->right);

		// use the larger one 
		if (leftHeight > rightHeight) {
			//+1 including the root which was not counted 
			return(leftHeight + 1);
		}
		else {
			//+1 including the root which was not counted
			return(rightHeight + 1);
		}
	}
}

/*************************************************************************
if the root is null
	return

if the level is one
	return the node's data since it is the only one
else
	if the level is more than one
		recursively 
		go through the left side
		go through the right side

*************************************************************************/
template<typename T>
void BST<T>::printGivenLevel(BSTNode<T> *node, int level) {
	if (node == nullptr) {
		return;
	}

	if (level == 1) {
		std::cout << node->data << std::endl;
	}
	else {
		if (level > 1)
		{
			printGivenLevel(node->left, level - 1);
			printGivenLevel(node->right, level - 1);

		}
	}
}

/*************************************************************************
find the height of the tree
for each level of the tree
	print out each level of the tree

*************************************************************************/
template<typename T>
void BST<T>::printBFS() {
	int h = height(root);
	for (int i = 1; i <= h; i++) {
		printGivenLevel(root, i);
	}
}

/*************************************************************************
if the root is null
	return

set the amount of space is place between each level
go through the right side first
print the data
go through the left side 

*************************************************************************/
template<typename T>
void BST<T>::printTree2D(BSTNode<T> *root, int space) {
	if (root == nullptr) {
		return;
	}

	// Increase distance between levels  
	int COUNT = 1;
	space += COUNT;

	// Process right child first  
	printTree2D(root->right, space);

	// Print current node after space count  
	std::cout << std::endl;
	for (int i = COUNT; i < space; i++)
		std::cout << "\t";
	std::cout << root->data << std::endl;

	// Process left child  
	printTree2D(root->left, space);

}

#endif