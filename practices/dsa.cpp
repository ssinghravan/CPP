#include<iostream>
#define MAXSIZE 100
using namespace std;
class stack {
   public:
	int top;
	char s[MAXSIZE];
	stack()	{
		top=-1;
	}
	void push(char);	
	char pop();
	bool isEmpty();
	bool isFull();
	char getTop();
	char isp(char);
	char icp(char);
	void inFixToPostfix(char infix[]);	
};
void stack::inFixToPostfix(char infix[])
{
	int i=0;
	char x;
	stack stck;
	stck.push('#');
	while(infix[i]!='\0')
	{
		char ch=infix[i];
		i++;
		if( (ch >='a' && ch<='z') || (ch>='0' && ch<='9') )
		{
			cout<<ch;
		}
		else   // operator
		{
			if(ch==')')
			{
				while(stck.getTop()!='(')
				{
					x=stck.pop();
					cout<<x;
				}
				x=stck.pop();
			}
			else
			{
				while( isp(stck.getTop()) >= icp(ch))
				{
					x=stck.pop();
					cout<<x;
				}
				stck.push(ch);
			}			
		}
	}
	while(!stck.isEmpty())
	{
		x=stck.pop();
		if(x!='#')
		  cout<<x;
	}
}
char stack::isp(char ch)
{
	switch(ch)
	{
		case '(':  return 0;
		case '+':
		case '-':	return 1;
		case '*':
		case '/':	return 2;
		case '^': return 3;
		case '#': return -2;
	}
}
char stack::icp(char ch)
{
	switch(ch)
	{
		case '(':  return 4;
		case '+':
		case '-':	return 1;
		case '*':
		case '/':	return 2;
		case '^': return 4;
		
	}
}
char stack::getTop()
{
	if(top==-1)  // if(isEmpty())
	  {
	  	cout<<"\nStack is underflow/ empty...!  :  ";
	  	return -1;
	  }
	  else
	   	return s[top];
}
void stack::push(char x) {
	if(top==MAXSIZE-1)  // if(isFull())
	  cout<<"\nStack is Full/ overflow...!"<<endl;
	else
 	  s[++top]=x;	   	  	 
}
char stack::pop()
{
	if(top==-1)  // if(isEmpty())
	  {
	  	cout<<"\nStack is underflow/ empty...!  :  ";
	  	return -1;
	  }
	  else
	   	return s[top--];
	  
}
bool stack::isEmpty()
{
	if(top==-1)
		return  true; // 1
	else
		return false; // 0	
}
bool stack::isFull()
{
	if(top==MAXSIZE-1)
		return true;
	else
		return false;	
}
int main()
{
	stack st;
	char a[MAXSIZE];
	cout<<"Enter infix expression : ";
	cin>>a;
	st.inFixToPostfix(a);
	return 0;
}