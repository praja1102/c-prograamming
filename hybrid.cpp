#include<iostream>
using namespace std;
class father{
    public:
    string car="audi";
};
class mother{
    public:
    string car="bmw";
};
class son:public father,public mother{

};
class grandson:public son{};
class granddaughter:public son{};
int main(){
    father f;
    cout<<f.car<<endl;
    mother m;
    cout<<m.car<<endl;
    son s;
    cout<<s.mother::car<<endl;
    grandson gs;
    cout<<gs.father::car<<endl;
    granddaughter gd;
    cout<<gd.mother::car<<endl;


}