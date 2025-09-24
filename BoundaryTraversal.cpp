#include<iostream>
using namespace std;

struct node{
    int data ;
    struct node *left , *right;
};

node* newNode(int data)
{
    node* temp = new node;
    temp->data = data;
    temp->left = temp->right = nullptr;
    return temp;
}

void printLeaves(node* root)
{
    if (root == nullptr)
    return ;

    printLeaves(root->left);

    if (!(root->left) && !(root->right))
		cout << root->data << " ";

	printLeaves(root->right);
}

void printBoundaryLeft(node* root)
{
    if(root == nullptr)
    return;

    if(root ->left){
        cout <<root->data<<" ";
        printBoundaryLeft(root->left);
    }
    else if (root->right){
        cout<<root->data<<" ";
        printBoundaryLeft(root->right);
    }
}
void printBoundaryRight(node* root)
{
    if(root == nullptr)
    return;

    if(root -> left){
        cout <<root->data<<" ";
        printBoundaryRight(root->left);
    }
    else if (root->right){
        cout<<root->data<<" ";
        printBoundaryRight(root->right);
    }
}
void printBoundary(node* root)
{
    if(root == nullptr)
        return;
    cout<<root->data<<" ";

    printBoundaryLeft(root->left);

    printLeaves(root->left);
    printLeaves(root->right);

    printBoundaryRight(root->right);

}

int main()
{
     /* Example tree:
                20
               /  \
             8     22
            / \      \
           4   12     25
              /  \
             10   14
    */
    node* root = newNode(20);
	root->left = newNode(8);
	root->left->left = newNode(4);
	root->left->right = newNode(12);
	root->left->right->left = newNode(10);
	root->left->right->right = newNode(14);
	root->right = newNode(22);
	root->right->right = newNode(25);

	printBoundary(root);

    return 0;
}