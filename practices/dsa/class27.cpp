#include<iostream> 
#define MAX 3 
using namespace std; 
 
 int q[MAX]; 
 int front=-1,rear=-1; 
  
 bool isEmpty() 
 { 
 	return (front==-1); 
 }
 bool isFull(){
 	return (rear+1)%MAX==front;
 }
 bool enqueue(int t){
 	if(isFull()){
 		cout<<"Queue is overflow..."<<endl;
	 }
	 else{
	 	if(front==-1){
	 		front=0;
		 }
		 rear=(rear+1)%MAX;
		 q[rear]=t;
		 cout<<"Element inserted into Queue";
		 cout<<t<<endl;
 
	 }
 }
int main()
{
	cout<<isFull()<<endl;
	cout<<isFull()<<endl;
	enqueue(5);
	enqueue(7);
	enqueue(5);
	enqueue(5);
	enqueue(5);
	enqueue(5);
	enqueue(5);
}