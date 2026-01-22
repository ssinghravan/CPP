#include <iostream>
using namespace std;
int main()
{
    int i,j;
    int max=0;
    int arr [2] [2];
    for (i=0;i<2;i++)
    {
        for (j=0;j<2;j++)
        {
            cin>>arr[i] [j];
        }
    
    
    }
    for (i=0;i<2;i++)
    {
        for (j=0;j<2;j++)
        {
           cout<< arr[i] [j]<<" ";
        }
        cout << endl;
    }
    for (i=0;i<2;i++)
    {
        for (j=0;j<2;j++)
        {
           if (max<arr[i][j])
           {
            max=arr[i][j];
           }
        }
        

    }
    
}