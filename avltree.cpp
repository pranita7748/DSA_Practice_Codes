#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

struct Node{
    string key;
    string value;
    Node*left;
    Node*right;
    int height;
    Node(string k, string v){
        key=k;
        value=v;
        left=right=nullptr;
        height=1;
    }
};

//n is the node of avl tree if n is not null return its height otherwise return 0
//this is the helper function
int height(Node*n){
    return n ? n->height:0;
}

//balancefactor calculation left subtree - right subtree
//this is the helper function
int balancefactor(Node*n)
{
    return n ? height(n->left)-height(n->right):0;
}

//-------------------------------------------------------

Node*rightrotate(Node*y){
    Node*x=y->left;
    Node*T2=x->right;   

    x->right = y;
    y->left=T2;

    y->height=1+max(height(y->left),height(y->right));
    x->height=1+max(height(x->left),height(x->right));


}

Node*leftrotate(Node*x)
{
    Node*y=x->right;
    Node*T2=y->left;

    y->left=x;
    x->right=T2;

    x->height=1+max(height(x->left),height(x->right));
    y->height=1+max(height(y->left),height(y->right));
}

//If the tree is empty, create a new node and return it.
Node*insert(Node*root,string key,string value){
    if(!root)
    {
        return new Node(key,value);
    }

    if (key<root->key)
    {
        root->left=insert(root->left,key,value);

    }
    else if(key>root->key)
    {
        root->right=insert(root->right,key,value);

    }
    else {
        cout << "Duplicate key not allowed.\n";
            
        return root;
    }
    root->height = 1 + max(height(root->left), height(root->right));
    int bf = balancefactor(root);

    // Balancing
    if (bf > 1 && key < root->left->key)
        return rightrotate(root);        // LL
    if (bf < -1 && key > root->right->key)
        return leftrotate(root);         // RR
    if (bf > 1 && key > root->left->key) {
        root->left = leftrotate(root->left);
        return rightrotate(root);        // LR
    }
    if (bf < -1 && key < root->right->key) {
        root->right = rightrotate(root->right);
        return leftrotate(root);         // RL
    }

    return root;
}


// Find a key and count comparisons
Node* find(Node* root, string key, int &comparisons) {
    while (root) {
        comparisons++;
        if (key == root->key)
            return root;
        else if (key < root->key)
            root = root->left;
        else
            root = root->right;
    }
    return nullptr;
}

// Display dictionary (ascending)
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->key << " : " << root->value << endl;
        inorder(root->right);
    }
}

// Display dictionary (descending)
void reverseInorder(Node* root) {
    if (root) {
        reverseInorder(root->right);
        cout << root->key << " : " << root->value << endl;
        reverseInorder(root->left);
    }
}

int maxComparisons(Node* root) {
    return height(root);
}

int main()
{
    Node* root = nullptr;
    int choice;
    string key, value;

    do {
        cout << "\n---- AVL Dictionary ----";
        cout << "\n1. Insert (key, value)";
        cout << "\n2. Find (key)";
        cout << "\n3. Display Ascending";
        cout << "\n4. Display Descending";
        cout << "\n5. Maximum Comparisons";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter key: ";
            cin >> key;
            cout << "Enter value: ";
            cin.ignore();
            getline(cin, value);
            root = insert(root, key, value);
            cout << "Inserted successfully.\n";
            break;

        case 2: {
            cout << "Enter key to find: ";
            cin >> key;
            int comp = 0;
            Node* res = find(root, key, comp);
            if (res)
                cout << "Found! Value = " << res->value
                     << " | Comparisons = " << comp << endl;
            else
                cout << "Key not found! Comparisons = " << comp << endl;
            break;
        }

        case 3:
            cout << "\nDictionary in Ascending order:\n";
            inorder(root);
            break;

        case 4:
            cout << "\nDictionary in Descending order:\n";
            reverseInorder(root);
            break;

        case 5:
            cout << "Maximum comparisons needed: " << maxComparisons(root) << endl;
            break;

        case 6:
            cout << "Exiting...";
            break;

        default:
            cout << "Invalid choice!";
        }

    } while (choice != 6);

    return 0;

}
