# 🌲 Tree Data Structures & Algorithms

<p align="center">
  <b>A Complete Guide to Master Trees for DSA, Interviews & Competitive Programming</b>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/DSA-Trees-green" />
  <img src="https://img.shields.io/badge/Level-Beginner%20to%20Advanced-blue" />
  <img src="https://img.shields.io/badge/Language-C++-orange" />
</p>

---

## 📌 Overview

This repository provides a **structured roadmap + implementations + problem patterns** for mastering **Tree Data Structures**.

It is designed for:

* 📚 DSA preparation
* 💼 Technical interviews
* 🏆 Competitive programming

---

## 🗂️ Table of Contents

1. [Tree Basics](#-1-tree-basics)
2. [Tree Traversals](#-2-tree-traversals)
3. [Basic Tree Problems](#-3-basic-tree-problems)
4. [Important Patterns](#-4-important-tree-patterns)
5. [Lowest Common Ancestor](#-5-lowest-common-ancestor-lca)
6. [Tree Views](#-6-tree-views)
7. [Level Order Variations](#-7-level-order-variations)
8. [Boundary Traversal](#-8-boundary-traversal)
9. [Binary Search Tree](#-9-binary-search-tree-bst)
10. [Tree Construction](#-10-tree-construction)
11. [Advanced Topics](#-11-advanced-topics)
12. [Special Trees](#-12-special-tree-types)
13. [Practice Roadmap](#-13-best-practice-order)
14. [Must-Do Problems](#-14-must-do-problems)

---

# 📚 1. Tree Basics

## 🔹 Definition

A **Tree** is a hierarchical data structure consisting of nodes connected by edges.

## 🔹 Key Properties

* Root node (starting point)
* Leaf node (no children)
* Height = longest path from root to leaf
* No cycles (unlike graphs)

---

# 🔁 2. Tree Traversals

## 🔹 DFS Traversals

### ✅ Inorder (LNR)

```cpp
void inorder(Node* root){
    if(!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
```

📌 **Use Case:** Sorted order in BST

---

### ✅ Preorder (NLR)

```cpp
void preorder(Node* root){
    if(!root) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
```

📌 **Use Case:** Tree construction

---

### ✅ Postorder (LRN)

```cpp
void postorder(Node* root){
    if(!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
```

📌 **Use Case:** Bottom-up processing

---

## 🔹 BFS (Level Order Traversal)

```cpp
void levelOrder(Node* root){
    if(!root) return;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* curr = q.front(); q.pop();
        cout << curr->data << " ";

        if(curr->left) q.push(curr->left);
        if(curr->right) q.push(curr->right);
    }
}
```

---

# 🔁 3. Basic Tree Problems

## 🔹 Height of Tree

**Formula:**
`Height = 1 + max(leftHeight, rightHeight)`

```cpp
int height(Node* root){
    if(!root) return 0;
    return 1 + max(height(root->left), height(root->right));
}
```

---

## 🔹 Count Nodes

**Formula:**
`Count = 1 + left + right`

---

## 🔹 Sum of Nodes

**Formula:**
`Sum = root + leftSum + rightSum`

---

# ⚡ 4. Important Tree Patterns

## 🔹 Diameter of Tree ⭐

**Definition:** Longest path between two nodes

**Formula:**

```
Diameter = max(leftHeight + rightHeight)
```

---

## 🔹 Balanced Binary Tree

```
|leftHeight - rightHeight| <= 1
```

---

## 🔹 Path-Based Problems ⭐⭐⭐

* Root to Node Path
* Path Sum
* Maximum Path Sum

---

# 🔥 5. Lowest Common Ancestor (LCA)

```cpp
Node* LCA(Node* root, Node* p, Node* q){
    if(!root || root == p || root == q) return root;

    Node* left = LCA(root->left, p, q);
    Node* right = LCA(root->right, p, q);

    if(left && right) return root;
    return left ? left : right;
}
```

---

# 👀 6. Tree Views

* Left View
* Right View
* Top View
* Bottom View

---

# 🔁 7. Level Order Variations

* Zig-Zag Traversal
* Level-by-Level Traversal

---

# 🔲 8. Boundary Traversal

```
Boundary = Left Boundary + Leaves + Right Boundary
```

---

# 🔥 9. Binary Search Tree (BST)

## 🔹 Property

```
Left < Root < Right
```

## 🔹 Operations

* Insert
* Delete
* Search
* Kth smallest (using inorder)

---

# 🔧 10. Tree Construction

## Build Tree From:

* Inorder + Preorder
* Inorder + Postorder

📌 Key Idea:

* Preorder first element = Root

---

# 🚀 11. Advanced Topics

* Binary Lifting (LCA optimization)
* Euler Tour
* Heavy Light Decomposition (HLD)
* Segment Trees (advanced CP)

---

# 🧩 12. Special Tree Types

* Binary Tree
* Binary Search Tree
* Heap (Min / Max)
* Trie ⭐ (String problems)

---

# 📊 13. Best Practice Order

```
1. Traversals
2. Height / Count / Sum
3. Path Problems + LCA
4. Diameter / Balanced Tree
5. BST
6. Tree Construction
7. Advanced Topics
```

---

# 🧪 14. Must-Do Problems

## 🟢 Easy

* Traversals
* Height of tree

## 🟡 Medium

* Diameter of tree
* LCA
* Level order traversal

## 🔴 Hard

* Maximum path sum
* Serialize / Deserialize tree
* Binary lifting

---

# 🎯 Key Takeaways

* Trees = **Recursion + Divide & Conquer**
* Most problems follow **similar patterns**
* Focus on:

  * Recursive thinking
  * Subtree breakdown

---

# ⭐ Support

If you found this helpful:

* ⭐ Star this repository
* 🍴 Fork it
* 🧠 Practice consistently

---

<p align="center">
  Made with ❤️ for DSA Learners
</p>
