#include<iostream>
using namespace std;

class father{
    public:
    string name="Audi";
    string property="car";
};

class son:public father{
    public:
    string name="porche";
 
};

class grandson:public son{

};
class granddaughter:public son{

};

int main(){
    son s;
    cout<<"Son:"<<s.name<<endl;
    grandson g;
    cout<<"Grand son:"<<g.father::name<<endl;
    granddaughter gg;
    cout<<"Grand daughter:" << gg.name<<endl;


}