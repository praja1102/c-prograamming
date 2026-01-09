#include<iostream>
using namespace std;
class father{
    public:
    string car="audi";
};
class son:public father{
};
class grandson:public father{
};
int main(){
    father f;
    cout<<f.car<<endl;
    son s;
    cout<<s.car<<endl;
    grandson g;
    cout<<s.car<<endl;

}