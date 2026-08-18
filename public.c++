#include<iostream>
using namespace std;
class Student{
    public:
        string name;
        int age;
        void display(){
            cout<<"public";
        }
};
int main(){
    Student s;
    s.display();
}