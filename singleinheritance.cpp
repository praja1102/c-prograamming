#include<iostream>
using namespace std;
class father{
    public:
    string name ="car";
};
class son:public father{
};
int main(){
    son s;
    cout<<s.name<<endl;
}