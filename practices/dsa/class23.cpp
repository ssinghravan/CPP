// #include <iostream>
// using namespace std;
// int moveDisks(int n , char source , char auxiliary, char destination){
//     if (n==1)
//     {
//         cout<<"Move disk 1 from rod "<<source<<"to rod"<<destination<<endl;
//         return 1;
//     }
//     else {
//         int mv1=moveDisks(n-1,source , destination ,auxiliary);
//         cout <<"move disk "<<n<<"from rod"<<source<<"to rod"<<destination<<endl;
//         int mv2 = moveDisks(n-1, auxiliary,source,destination);
//         return mv1+mv2+1;
//     }
// }
// int main(){
//     int n;
//     cin>> n;
//     int totalMoves = moveDisks(n,'1','2','3');
//     cout <<totalMoves<<endl;
//     return 0;

// }
#include<iostream>
using namespace std;

class tnode
{
    public:
    int data;
    tnode *right;
    tnode *left;
    tnode(int d):data(d),right(NULL),left(NULL){ }

};
 tnode *CreateBST(tnode *, int);
 void Inorder(tnode *);
 void preorder(tnode *);
 void Postorder(tnode *);


tnode *CreateBST(tnode *root,int item)
{
    tnode*temp=new tnode(item);
    if(root==NULL)
    {
        root=temp;
        return root;
    }
    else{
        if(item < root->data)
        root->left=CreateBST(root->left,item);
        else
        {
            root->right=CreateBST(root->right,item);
        }
    }

}

void Inorder(tnode *root)
{
    if(root!=NULL)
    {
        Inorder(root->left);
        cout<<root->data<<" ";
        Inorder(root->right);
    }
}

void preorder(tnode *root)
{
    if(root!=NULL)
    {
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
       
       
        
    }
}
void postorder(tnode *root)
{
    if(root!=NULL)
    {
        
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
       
       
        
    }
}

int main()
{
    tnode*root=NULL;
    int choice,item,n,i;
    do{
        cin>>choice;
        switch(choice){
            case 1:
            root=NULL;
            cin>>n;
            for(i=1;i<=n;i++){
                cin>>item;
                root=CreateBST(root,item);
            }
            break;
            case 2:
            cout<<"Inorder: ";
            Inorder(root);
            cout<<endl;
            break;
            case 3:
           cout<<"preorder: ";
            preorder(root);
            cout<<endl;
            break;
            case 4:
            cout<<"Inorder: ";
            postorder(root);
            cout<<endl;
            break;
            case 5:
            exit(0);
            break;
            default:
            break;
        
        }

    }while(1);


   
}
