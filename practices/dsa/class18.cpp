#include<iostream>
using namespace std;
class node
{
	public:
		int data;
		node *left,*right;
		node(int t):data(t),left(NULL),right(NULL){
		}
};

node *root;

class BST
{
	public:
		BST()
		{
			root=NULL;
		}
		void insert(int);
		void inorder(node *);
		void preorder(node *);
		void postorder(node *);
		bool search(node *, int);
};
bool BST::search(node *root, int key)
{
	if(root==NULL)
	   return false;
	if(root->data==key)
		return true;
	if( key > root->data)
	   return search(root->right, key);
	else
	   return search(root->left, key);	
}
void BST::insert(int t)
{
	node *temp=new node(t);
	if(root==NULL){
		root=temp;
		cout<<"BST root created :"<<root->data<<endl;
	}
	else{
		node *ptr=root;
		node *parent=NULL;
		while(ptr!=NULL)
		 {
			parent=ptr;
			if(t > parent->data){
				  ptr=ptr->right;
			}
			else{
				ptr=ptr->left;
			}
		}
			if( t >parent->data ){
				  parent->right=temp;
			}
			else{
				parent->left=temp;
			}
		
	}
}
void BST::preorder(node *ptr)
{
	if(ptr!=NULL)
	{
		cout<<ptr->data<<" ";
		inorder(ptr->left);
		inorder(ptr->right);
	}
}
void BST::inorder(node *ptr)
{
	if(ptr!=NULL)
	{
		inorder(ptr->left);
		cout<<ptr->data<<" ";
		inorder(ptr->right);
	}
}
void BST::postorder(node *ptr)
{
	if(ptr!=NULL)
	{
	inorder(ptr->left);
		inorder(ptr->right);
		cout<<ptr->data<<" ";
	}
}
int main()
{
	BST b;
	b.insert(10);
	b.insert(2);
	b.insert(7);
	b.insert(5);
	b.insert(30);
	b.insert(15);
	b.insert(60);
	b.insert(25);
	b.insert(40);
	cout<<"In- Order Traversal :"<<endl;
	b.inorder(root);
	
	cout<<"\nPre - Order Traversal :"<<endl;
	b.preorder(root);
	
	cout<<"\nPost - Order Traversal :"<<endl;
	b.postorder(root);
	cout<<"\nEnter the element to search : ";
	int key;
	cin>>key;
	if(b.search(root, key))
	  cout<<" Element "<<key <<" is found in BST"<<endl;
	else
	    cout<<" Element "<<key <<" is not found in BST"<<endl;
	
	return 0;
}