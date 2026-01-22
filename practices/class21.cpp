#include <iostream>
using namespace std;
int main(){

    // int a,b,c;;
    // cout<<"Enter your 1mask: ";
    // cin>>a;
    //  cout<<endl<<"Enter your 2mask: ";
    // cin>>b;
    //  cout<<endl<<"Enter your 3mask: ";
    // cin>>c;
    // cout<<endl<<"The average of three number is: "<<(float)(a+b+c)/3<<endl;

    int a,b,c;
    cin>>a>>b>>c;
    if (a+b>c && b+c>a && c+a>b)
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }

}