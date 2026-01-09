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

int main(){
    son s;
    cout<<s.name<<endl;
    grandson g;
    cout<<g.property<<endl;
    cout<<g.father::name<<endl;

}