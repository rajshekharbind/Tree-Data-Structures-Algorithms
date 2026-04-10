// 🌳 1. Height / Depth
// 🔹 Mathematical Definition

// Depth of a node = number of edges from the root to that node
// Depth(v)=number of edges from root to v
// Height of a node = number of edges in the longest path from that node to a leaf
// Height(v)=max(height of children)+1
// Height of tree = height of root
// 🔹 Recursive Relation
// f(node)=max(f(children))+1
// 👉 Explore all children and find the maximum height among them, then add 1 for the
// current node
// Base case:
// f(leaf)=0
// When we reach a leaf node, we have found the height of that node, so we return 0; otherwise, we return the maximum height among its children plus 1 for the current node.


//define a tree node


#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};
int height(TreeNode* root){
    if(root==NULL) return -1;// Base case: height of an empty tree is -1
    int leftHeight=height(root->left);// Recursive call to find height of left subtree
    int rightHeight=height(root->right);// Recursive call to find height of right subtree
    return max(leftHeight,rightHeight)+1;// Recursive relation: height of a node is max height of its children + 1
}
int main(){
    TreeNode* root=new TreeNode(1);
    root->left=new TreeNode(2);
    root->right=new TreeNode(3);
    root->left->left=new TreeNode(4);
    root->left->right=new TreeNode(5);
    cout<<height(root)<<endl;// Output: 2
    return 0;
}


// 🔹 Time Complexity
// O(n) where n is the number of nodes in the tree, as we visit each node exactly once.





//Step 2: Compute Depth (using recursion)
// int depth(TreeNode* root){
//     if(root==NULL) return -1;// Base case: depth of an empty tree is -1
//     int leftDepth=depth(root->left);// Recursive call to find depth of left subtree
//     int rightDepth=depth(root->right);// Recursive call to find depth of right subtree
//     return max(leftDepth,rightDepth)+1;// Recursive relation: depth of a node is max depth of its children + 1
// }


#include<bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};
int height(Node* root){
    if(root==NULL) return -1;
    int leftdepth=height(root->left);
    int rightdepth=height(root->right);
    return max(leftdepth,rightdepth)+1;

}
int main(){
    Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    cout<<height(root)<<endl;
    return 0;
}






// 🌳 2. Level
// 🔹 Mathematical Definition
// Level is similar to depth but starts from 1 instead of 0:
// Level(v)=Depth(v)+1
// 🔹 Recursive Relation
// f(node)=max(f(children))+1
// 👉 Explore all children and find the maximum level among them, then add 1 for the
// current node
// Base case:
// f(leaf)=1
// When we reach a leaf node, we have found the level of that node, so we return 1; otherwise, we return the maximum level among its children plus 1 for the current node.


// 1. What is a Queue?
// 🧠 Mathematical Model
// A queue is a linear data structure that follows:
// FIFO (First In First Out)
// FIFO (First In First Out)
// If elements are inserted in order:
// Enqueue(1) → Queue: [1]
// Enqueue(2) → Queue: [1, 2]
// Enqueue(3) → Queue: [1, 2, 3]
// Dequeue() → Queue: [2, 3] (removes 1)
// Dequeue() → Queue: [3] (removes 2)
// 2. Level Order Traversal (BFS)
// 📘 Idea
// Use a queue to traverse the tree level by level
// Total operations:
// O(n) where n is the number of nodes in the tree, as we visit each node exactly once.
// Base case:
// When we have visited all nodes, we have found the level order traversal, so we return; otherwise, we continue to explore the next level of the tree.



#include<bits/stdc++.h>
using namespace std;
struct NodeLevel{
    int val;
    NodeLevel* left;
    NodeLevel* right;
    NodeLevel(int data){
        val=data;
        left=NULL;
        right=NULL;
}
};
void levelOrder(NodeLevel* root){
    if(root==NULL) return;
    queue<NodeLevel*>q;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        for(int i=0;i<size;i++){
            NodeLevel* node=q.front();
            q.pop();
            cout<<node->val<<" ";
            if(node->left){
                q.push(node->left);
            }
            if(node->right){
                q.push(node->right);
            }
        }
        cout<<endl;// Print a new line after each level
    }
}
int main(){
    NodeLevel* node=new NodeLevel(1);
    node->left=new NodeLevel(2);
    node->right=new NodeLevel(3);
    node->left->left=new NodeLevel(4);
    node->left->right=new NodeLevel(5);
    levelOrder(node);
    return 0;
}




// 🔹 Time Complexity
// O(n) where n is the number of nodes in the tree, as we visit each node exactly once.


// 🌳 3. Subtree
// 🔹 Mathematical Definition
// A subtree of a node v is a tree consisting of: 	​

// ={v}∪all descendants of v
// 🔹 Example
//         A
//        / \
//       B   C
//      /
//     D
// Subtree of B:
//     B
//    /
//   D
// Subtree of C:
// C
// Subtree of D:
// D
// 🔹 Recursive Relation
// f(node)=node+f(children)
// 👉 Explore the current node and combine it with the results from its children to form the subtree
// Base case:
// f(leaf)=leaf
// When we reach a leaf node, we have found the subtree of that node, so we return the node itself; otherwise, we return the current node combined with the subtrees of its children.


// 🔹 C++ Example: Print Subtree
// Step-by-step (Preorder Traversal)


#include<bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};
void printSubtree(Node* root){
    if(root==NULL) return; // Base case: if the node is null, return
    cout<<root->val<<" ";// Print the current node
    printSubtree(root->left);// Recursive call to print left subtree
    printSubtree(root->right);// Recursive call to print right subtree
};
int main(){
    Node* node=new Node(1);
    node->left=new Node(2);
    node->right=new Node(3);
    node->left->left=new Node(4);
    printSubtree(node);
    return 0;
}




//8.write code for inorder, preorder, postorder traversal


#include<bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};
void inorder(Node* root){
    if(root==NULL) return ;
    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}
void preorder(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node* root){
    if(root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->val<<" ";
}
int main(){
    Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    cout<<"inorder: "<<endl;
    inorder(root);
    cout<<"preorder: "<<endl;
    preorder(root);
    cout<<"postorder: "<<endl;
    postorder(root);
}



// 🔹 Time Complexity
// O(n) where n is the number of nodes in the tree, as we visit each node exactly once.
// 🔹 Space Complexity
// O(h) where h is the height of the tree, as the maximum depth of the recursion stack is equal to the height of the tree.









//deletion of any node in a tree
//approach: find the node to be deleted, replace it with the rightmost node in the left subtree, and then delete the rightmost node in the left subtree.
//mathmatical idea:
//1. Find the node to be deleted (let's call it target).
//2. If the target node has no children, simply delete it.
//3. If the target node has one child, replace the target node with its child and delete the target node.
//4. If the target node has two children, find the rightmost node in the left subtree (let's call it predecessor), replace the target node's value with the predecessor's value, and then delete the predecessor node from the left subtree.
// Base case:
// When we have found the target node and performed the necessary replacement and deletion, we return the
// modified tree; otherwise, we continue to search for the target node in the left and right subtrees.




// 🌳 1. Deletion in Binary Tree (General Case)
// 🧠 Idea (Mathematical Thinking)

// To delete node with value  𝑥
// Find:
// Target node  𝑇
// Deepest node  𝐷
// Replace: T←D
// Delete deepest node
// 🔹 Why this works?

// Because binary tree has no ordering rule, so we:
// ✔ Maintain structure
// ✔ Just replace values

// 🔁 Step-by-Step Example
//         1
//        / \
//       2   3
//      /
//     4

// Delete 2:

// Deepest node = 4
// Replace 2 → 4
// Delete original 4

// Result:

//         1
//        / \
//       4   3


#include<bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};
 void deleteNode(Node* root,int key){
    if(root==NULL) return;
    queue<Node*>q;
    q.push(root);
    Node* target=NULL;
    Node* last=NULL;
    while(!q.empty()){
        Node* node=q.front();
        q.pop();
        if(node->val==key){
            target=node;
        }
        if(node->left){
            q.push(node->left);
        }
        if(node->right){
            q.push(node->right);
        }
        last=node;
    }
     // 🔥 Missing logic added here
    if(target){
        target->val=last->val; // Replace target's value with last node's value
        // Now we need to delete the last node
        queue<Node*>q2;
        q2.push(root);
        while(!q2.empty()){
            Node* node=q2.front();
            q2.pop();
            if(node->left){
                if(node->left==last){
                    node->left=NULL; // Delete the last node
                    break;
                } else {
                    q2.push(node->left);
                }
            }
            if(node->right){
                if(node->right==last){
                    node->right=NULL; // Delete the last node
                    break;
                } else {
                    q2.push(node->right);
                }
            }
        }
    }
    }
 int main(){
    Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left= new Node(4);
    deleteNode(root,2);
    return 0;
 }



#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int data) {
        val = data;
        left = NULL;
        right = NULL;
    }
};

void deleteNode(Node* root, int key) {
    if (root == NULL) return;

    // 🔹 Edge case: single node
    if (!root->left && !root->right) {
        if (root->val == key) {
            delete root;
        }
        return;
    }

    queue<Node*> q;
    q.push(root);

    Node* target = NULL;
    Node* last = NULL;

    while (!q.empty()) {
        Node* node = q.front();
        q.pop();

        if (node->val == key) {
            target = node;
        }

        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);

        last = node;
    }

    if (target) {
        target->val = last->val;

        queue<Node*> q2;
        q2.push(root);

        while (!q2.empty()) {
            Node* node = q2.front();
            q2.pop();

            if (node->left) {
                if (node->left == last) {
                    delete node->left;   // ✅ FIXED
                    node->left = NULL;
                    break;
                } else {
                    q2.push(node->left);
                }
            }

            if (node->right) {
                if (node->right == last) {
                    delete node->right;  // ✅ FIXED
                    node->right = NULL;
                    break;
                } else {
                    q2.push(node->right);
                }
            }
        }
    }
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    deleteNode(root, 2);
  cout << "Node with value 2 deleted." << endl;
  cout << "New value of root's left child: " << root->left->val << endl; // Should print 4
 // cout<<deleteNode(root, 1)<<endl; // Deleting root node
    return 0;
}