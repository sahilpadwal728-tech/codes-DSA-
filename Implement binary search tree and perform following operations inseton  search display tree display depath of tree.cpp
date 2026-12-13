
#include <iostream>
#include <algorithm>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create new node
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert operation
Node* insert(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    else {
        cout << "Duplicate entry not allowed!" << endl;
    }

    return root;
}

// Search operation
void search(Node* root, int key) {
    if (root == NULL) {
        cout << "Element not found!" << endl;
        return;
    }

    if (root->data == key) {
        cout << "Element found!" << endl;
    }
    else if (key < root->data) {
        search(root->left, key);
    }
    else {
        search(root->right, key);
    }
}

// Inorder traversal
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder traversal
void preorder(Node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder traversal
void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

// Calculate depth of tree
int depth(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int leftDepth = depth(root->left);
    int rightDepth = depth(root->right);

    return 1 + max(leftDepth, rightDepth);
}

// Main function
int main() {
    Node* root = NULL;
    int choice, value;

    do {
        cout << "\n\n--- Binary Search Tree Menu ---";
        cout << "\n1. Insert";
        cout << "\n2. Search";
        cout << "\n3. Display Inorder";
        cout << "\n4. Display Preorder";
        cout << "\n5. Display Postorder";
        cout << "\n6. Display Depth of Tree";
        cout << "\n7. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> value;
                search(root, value);
                break;

            case 3:
                cout << "Inorder Traversal: ";
                inorder(root);
                cout << endl;
                break;

            case 4:
                cout << "Preorder Traversal: ";
                preorder(root);
                cout << endl;
                break;

            case 5:
                cout << "Postorder Traversal: ";
                postorder(root);
                cout << endl;
                break;

            case 6:
                cout << "Depth of Tree: " << depth(root) << endl;
                break;

            case 7:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (choice != 7);

    return 0;
}

