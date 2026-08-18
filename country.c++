#include<iostream>
using namespace std;
class Country{
    public:
        string name;
        int Gold;
        int Silver;
        int Bronze;
        void display(){
            cout<<name<<"\t\t\t";
            cout<<Gold<<"\t\t\t";
            cout<<Silver<<"\t\t\t";
            cout<<Bronze<<"\t\t\t";
            cout<<endl;
        }

};

int main(){
        Country c1;
        Country c2;
        
        c1.name="USA";
        c1.Gold=10;
        c1.Silver=11;
        c1.Bronze=12;
        c2.name="IND";
        c2.Gold=22;
        c2.Silver=23;
        c2.Bronze=24;
        cout<<"COUNTRY"<<"\t\t"<<"GOLD"<<"\t\t"<<"SILVER"<<"\t\t"<<"BRONZE"<<endl;
        c1.display();
        c2.display();
        
}