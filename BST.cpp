#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// Insert a new node into BST
Node* insert(Node* root, int val) {
    if (root == nullptr)
        return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    else
        cout << "Duplicate values not allowed!\n";
    
    return root;
}

// Find number of nodes in longest path (height of tree)
int longestPath(Node* root) {
    if (!root) return 0;
    return 1 + max(longestPath(root->left), longestPath(root->right));
}

// Find minimum data value in BST
int findMin(Node* root) {
    if (!root) {
        cout << "Tree is empty!\n";
        return -1;
    }
    while (root->left)
        root = root->left;
    return root->data;
}

// Search a value in BST
bool search(Node* root, int key) {
    if (!root) return false;
    if (key == root->data)
        return true;
    else if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

// Display tree in ascending order (inorder traversal)
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Display tree in descending order (reverse inorder)
void reverseInorder(Node* root) {
    if (root) {
        reverseInorder(root->right);
        cout << root->data << " ";
        reverseInorder(root->left);
    }
}

// ---------------- MAIN PROGRAM ----------------
int main() {
    Node* root = nullptr;
    int choice, val;

    do {
        cout << "\n---- Binary Search Tree Menu ----";
        cout << "\n1. Insert Node";
        cout << "\n2. Find Number of Nodes in Longest Path (Height)";
        cout << "\n3. Find Minimum Value";
        cout << "\n4. Search a Value";
        cout << "\n5. Display Ascending Order";
        cout << "\n6. Display Descending Order";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to insert: ";
            cin >> val;
            root = insert(root, val);
            cout << "Node inserted successfully.\n";
            break;

        case 2:
            cout << "Number of nodes in longest path (Height): " 
                 << longestPath(root) << endl;
            break;

        case 3:
            val = findMin(root);
            if (val != -1)
                cout << "Minimum value in tree: " << val << endl;
            break;

        case 4:
            cout << "Enter value to search: ";
            cin >> val;
            if (search(root, val))
                cout << "Value found in tree.\n";
            else
                cout << "Value not found.\n";
            break;

        case 5:
            cout << "Values in ascending order:\n";
            inorder(root);
            cout << endl;
            break;

        case 6:
            cout << "Values in descending order:\n";
            reverseInorder(root);
            cout << endl;
            break;

        case 7:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 7);

    return 0;
}
