#include <iostream>
#include <fstream>
using namespace std;
class student
{
    char name[20];
    int roll;
    public:
    void get();
    void dis();

};
void student::get()
{
    cout<<"Enter name"<<endl;
    cin>>name;
    cout<<"Enter Roll no"<<endl;
    cin>>roll;
}
void student::dis()
{
    cout<<name<<endl;
    cout<<roll<<endl;
}
int main()
{
    student obj;
    ofstream obj1;
    obj1.open("result.txt",ios::out);
    for(int i=1;i<=4;i++)
    {
        obj.get();
        obj1.write((char *)&obj,sizeof(obj));
    }
    obj1.close();
    ifstream obj2;
    obj2.open("result.txt",ios::in);
    obj2.seekg(0,ios::end);
    int length=obj2.tellg();
    int n=length/sizeof(obj);
    int m;
    cout<<"Total students in file are"<<n;
    cout<<"Enter student to read"<<endl;
    cin>>m;
    int position=(m-1)*sizeof(obj);
    obj2.seekg(position);
    obj2.read((char *)&obj,sizeof(obj));
    obj.dis();
    obj2.close();
    return 0;

}