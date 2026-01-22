#include <iostream>
using namespace std;
int main()
{
    int k;
    cin >>k;
    int max = a[0];
    int a[k+1];
    cout << "Enter your no.";
    for (int i=1;i<=k;i++)
    {
        cin>>a[i];
    }
    for (int i=1;i<=k;i++)
    {
        
        if (max < a[i])
        {
            max=a[i];
        }
    }
    cout << max;
}