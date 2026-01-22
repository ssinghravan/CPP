// basic to user defined method 1


// #include<iostream>
// using namespace std;
// class time{
//     int hours,minutes;
//     public:
//     time(int x){
//         hours=x/60;
//         minutes=x%60;
//     }
//     void display(){
//         cout<<"time in hours is: "<<hours<<endl;
//         cout<<"time in minutes is: "<<minutes;
//     }
// };
// int main(){
//     time obj(95);
//     obj.display();
// }






// basic to user defined method 2



#include<iostream>
using namespace std;
class time{
    int hours,minutes;
    public:
    time(int x){
        hours=x/60;
        minutes=x%60;
    }
    void display(){
        cout<<"time in hours is: "<<hours<<endl;
        cout<<"time in minutes is: "<<minutes;
    }
};
int main(){
    int minutes=95;
    time obj=minutes;
    obj.display();
}