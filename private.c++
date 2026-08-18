#include<iostream>
using namespace std;
class Bank{
    private:
        int acc;
    public:
        int balance;
        void setacc(int a){
            acc=a;
        }
        int getacc(){
            return acc;
        }
        void display(){
            cout<<balance;
        }
};
int main(){
    Bank s;
    s.setacc(20);
    s.balance=1020;
    cout<<s.getacc()<<endl;
    s.display();
    
}