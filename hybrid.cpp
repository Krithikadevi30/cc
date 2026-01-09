#include<iostream>
using namespace std;

class father{
    public:
    string name="Audi";
    string property="car";
};

class mother{
    public:
    string name="Ferrari";
    string property="car,house";

};

class son:public father , public mother{
    public:
    string name="BMw";
     
    
};

class grandson:public son{

};

class granddaughter:public son{

};

int main(){
    son s;
    cout<<s.mother::name<<endl;
    cout<<s.name<<endl;
    grandson gs;
    cout<<gs.father::name<<endl;
    granddaughter gd;
    cout<<gd.mother::property<<endl;
}
