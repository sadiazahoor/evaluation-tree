# evaluation-tree
This repository provides a complete implementation of the Expression Evaluation Tree, a binary tree used to represent and evaluate arithmetic expressions. In an Expression Evaluation Tree, internal nodes represent operators (such as +, -, *, /), while leaf nodes represent operands (numbers or variables).
This project demonstrates tree construction, recursive traversal, and expression evaluation using efficient algorithms.

Features
Create an Expression Evaluation Tree
Build a tree from an arithmetic expression
Evaluate arithmetic expressions
Support for common operators (+, -, *, /)
Tree traversals
Inorder (Infix)
Preorder (Prefix)
Postorder (Postfix)
Recursive tree evaluation
Clean, modular, and well-commented code
Technologies Used
C++
Object-Oriented Programming (OOP)
Data Structures & Algorithms (DSA)
Learning Outcomes

This project helps in understanding:

Binary tree construction
Expression parsing and evaluation
Recursive algorithms
Tree traversal techniques
Stack and tree-based expression processing
Algorithm efficiency and memory management
Time Complexity
Operation	Complexity
Build Tree	O(n)
Evaluate Expression	O(n)
Tree Traversal	O(n)

Where n is the total number of nodes in the tree.

Space Complexity
O(n) for storing the tree and recursive function calls.
Algorithm Steps
Parse the arithmetic expression.
Construct the Expression Evaluation Tree using operands and operators.
Store operands in leaf nodes and operators in internal nodes.
Recursively evaluate the left and right subtrees.
Apply the operator at each internal node to the evaluated results.
Return the final computed value from the root node.
