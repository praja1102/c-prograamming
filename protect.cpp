#include<iostream>
using namespace std;
class father{
    protected:
    string car="audi";
};
class son:public father{
    public:
    void display(){
        cout<<car<<endl;

    }
};
int main(){
    son s;
    s.display();
}

