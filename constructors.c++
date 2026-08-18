#include<iostream>
using namespace std;
class Student{
    public:
    int age;
    string name;
    Student(int a,string n){
        age=a;
        name=n;
    }
    void display(){
        cout<<age<<endl;
        cout<<name<<endl;
    }
};
int main(){
    Student s(20,"Rah");
    s.display();

}