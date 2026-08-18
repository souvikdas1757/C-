#include<iostream>
using namespace std;
class Student{
    public:
        int age;
        string name;
        Student(int a, string n){
            age=a;
            name=n;
        }
        Student(const Student &s){
            age=s.age;
            name=s.name;
        }
        void display(){
            cout<<age<<endl;
            cout<<name<<endl;
        }
};
int main(){
    Student s1(20,"ravi");
    Student s2(s1);
    s1.display();
    s2.display();
}