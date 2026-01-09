#include<iostream>
using namespace std;
class atm{
    private:
    string username;
    int pin_no;
    int card_no;
    public:
    atm(string username,int pin_no,int card_no){
        this->username=username;
        this->pin_no=pin_no;
        this->card_no=card_no;
        cout<<username<<endl;
        cout<<pin_no<<endl;
        cout<<card_no<<endl;
    }

};
int main(){
    atm("praja",1234,1123456);
};