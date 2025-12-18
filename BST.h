#ifndef BST_H
#define BST_H

#include <iostream>
using namespace std;

struct BSTNode {
    int id;
    string name;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int i, string n) {
        id = i; name = n;
        left = right = NULL;
    }
};

class PatientBST {
public:
    BSTNode* root;
    PatientBST() { root = NULL; }

    BSTNode* insert(BSTNode* node, int id, string name) {
        if (!node) return new BSTNode(id, name);
        if (id < node->id)
            node->left = insert(node->left, id, name);
        else if (id > node->id)
            node->right = insert(node->right, id, name);
        return node;
    }

    void insert(int id, string name) {
        root = insert(root, id, name);
    }

    BSTNode* search(BSTNode* node, int id) {
        if (!node || node->id == id) return node;
        if (id < node->id) return search(node->left, id);
        return search(node->right, id);
    }

    void inorder(BSTNode* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->id << " - " << node->name << endl;
        inorder(node->right);
    }
};

#endif

