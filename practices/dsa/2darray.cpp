#include <iostream>
using namespace std;
int main()
{
    int i,j,k;
     int arr [5] [5];
     int brr [5] [5];
     int crr [5] [5] ;
    for (i=0;i<5;i++)
    {
        for (j=0;j<5;j++)
        {
            arr[i] [j]= 10;
        }
    
    }
    for (i=0;i<5;i++)
    {
        for (j=0;j<5;j++)
        {
            brr[i] [j]= 10;
        }

    }
    for (i=0;i<5;i++)
    {
        for (j=0;j<5;j++)
        {
            crr [i] [j] = brr[i] [j] +arr[i] [j];
        }

    }
    for (i=0;i<5;i++)
    {
        for (j=0;j<5;j++)
        {
            cout <<crr[i][j]<<" ";
        }
        cout <<endl;
    }
    

}