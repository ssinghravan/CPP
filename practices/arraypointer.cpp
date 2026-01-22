#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1,2,3,4,5};

    int a = (*arr)++;
    int b = *(arr + 4);
    int c = (*arr) * (*(arr + 3));
    int d = (*(arr + 1))-- + ((*arr) * (*arr)) ^ 5;

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;
    cout << d << endl;

    return 0;
}
