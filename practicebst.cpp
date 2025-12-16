#include<iostream>
#include<algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node*right;
    Node(int val){
        data=val;
        left = right = nullptr;
    }


    };

Node* insert(Node*root,int val)
{
    if(root==nullptr){
        return new Node(val);
    }
    if(val<root->data){
        root->left=insert(root->left,val);
    }
    else if(val>root->data)
    {
        root->right=insert(root->right,val);
    }
    else{
        cout<<"Duplicate Values are not allowed."<<endl;

    }
    return root;
}

int longestpath(Node*root)
{
    if(!root) return 0;
    return 1 + max(longestpath(root->left), longestpath(root->right));
}

bool search(Node*root,int val)
{
    if(!root) return false;
    if (root->data==val)
    {
        return true;
    }
    else if (val<root->data)
    {
        return search(root->left,val);
    }
    else{
        return search(root->right,val);
    }
}

int findmin(Node*root)
{
    if(!root){
        cout<<"Tree is empyt LOL"<<endl;
        return -1;

    }
    while(root->left)
        root=root->left;
    return root->data;
}

void inorder(Node*root)
{
    if(root){
        inorder(root->left);
        cout<<root->data;
        inorder(root->right);

    }
}

void reverseinorder(Node*root)
{
    if(root){
        reverseinorder(root->right);
        cout<<root->data;
        reverseinorder(root->left);
    }
}

int main()
{
    Node*root=nullptr;
    int choice, val,key;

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

        switch(choice)
        {
            case 1: 
                cout<<"Enter the value :\n ";
                cin>>val;
                root=insert(root,val);
                cout<<"Node inserted successfully.";
                break;
            
            case 2:
                cout<<"The longest path : \n"<<longestpath(root)<<endl;
                break;
                
            case 3:
                cout<<"Min Value : "<<findmin(root)<<endl;
                break;

            case 4:
                cout<<"To search enter the key : ";
                cin>>val;
                if(search(root,val)){
                    cout<<"Value Found : ";

                }
                else{
                    cout<<"Value not found in the tree";

                }
                break;
            case 5: 
                cout<<"In Ascending Order :";
                inorder(root);
                cout<<endl;
                break;

            case 6:
                cout<<"In Descending Order : ";
                reverseinorder(root);
                cout<<endl;
                break;
            
            case 7: 
                cout<<"Exiting Program...";
                break;
            
            default:
                cout<<"Invalid Choice...";

        }
    } while (choice !=7);
    return 0;

}
