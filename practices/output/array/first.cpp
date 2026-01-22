#include <iostream>
using namespace std;
int main()
{
    int k;
    cin >>k;
    int a[k+1];
    cout << "Enter your no.";
    for (int i=1;i<=k;i++)
    {
        cin>>a[i];
    }
    for (int i=1;i<=k;i++)
    {
        cout<<a[i];
    }
}