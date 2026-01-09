#include<iostream>
using namespace std;
 class atm{
    private:
    int cardno;
    int pinno;
    string username;

    public:
    atm(int cardno,int pinno,string username){
        this->cardno=cardno;
        this->pinno=pinno;
        this->username=username;

        cout<<cardno<<endl;
        cout<<pinno<<endl;
        cout<<username<<endl;
        

    }
 };

 int main(){
    atm(223,44,"ss");
 }
