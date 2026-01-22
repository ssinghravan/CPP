#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node *left,*right;
    node(int n):data(t),left(NULL),right(NULL);
};
class BST{
    node *root;
    public:
        BST(){
            root=NULL;
        }
        void insert(int);
};
void BST::insert(int t){
    node *temp=new node(t);
    if(root==NULL){
        root=temp;
    }
    else{
        node *ptr=root;
        node *parent=NULL;
        while(ptr!=NULL){
            parent=ptr;
            if(t > parent->data){
                ptr=ptr->right;
            }
            else{
                ptr=ptr->left;
            }
        }
    }
}