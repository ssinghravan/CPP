// unary operator using  membership function "operator"

#include <iostream>
using namespace std;
class x
{
    int no;
    public:
    void get();
    void operator++ ();
    void dis();
    
};
void x:: get()
{
    cout<<"Enter the no ";
    cin>>no;
}
void x:: operator++()

{
    no=no +1;
}
void x:: dis()
{
    cout<<no;
}
int main()
{
    x obj;
    obj.get();
    ++obj;
    obj.dis();
    return 0;
}