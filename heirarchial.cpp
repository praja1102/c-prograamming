#include<iostream>
using namespace std;
class father{
    public:
    string carname="audi";
};
class son:public father{

};
class grandson1:public son{

};
class grandson2:public son{

};
int main(){
    father f;
    cout<<f.carname<<endl;
    son s;
    cout<<s.carname<<endl;
    grandson1 g1;
    cout<<g1.carname<<endl;
    grandson2 g2;
    cout<<g2.carname<<endl;
}