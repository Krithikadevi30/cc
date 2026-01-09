#include<iostream>
using namespace std;

class father{
    public:
    string name="Audi";
    string property="car,house";
};

class son:public father{
     string car_name="BMW";
};

int main(){
    son s;
    cout<<s.name<<endl;
}