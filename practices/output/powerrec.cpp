#include <iostream>
using namespace std;
int power (int a,int b)
{
    if (b==0)
    {
        return 1;
    }
    else{
        return a * power(a,b-1);
    }
}
int main(){
    int a,b;
    cout << "Enter bass no. :";
    cin>>a;
    cout << "Enter power no. :";
    cin>>b;
    cout << power(a,b);
}