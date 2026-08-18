#include<iostream>
using namespace std;
class Student{
    public:
        string name;
        int age;
        void display(){
            cout<<name<<endl;
            cout<<age<<endl;
        }
};
int main(){
    Student s;
    s.name="Rahil";
    s.age=21;
    s.display();
    Student s2;
    s2.name="abc";
    s2.age=22;
    s2.display();
}