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
    string prop="car,house";

};

class son:public father , public mother{
    public:
    string name="BMw";
     
    
};

int main(){
    son s;
    cout<<s.mother::name<<endl;
    cout<<s.name<<endl;
    cout<<s.prop<<endl;

}