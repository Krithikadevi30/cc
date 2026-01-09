#include<iostream>
using namespace std;

class a{
    protected:
    string name;
    void show(){
        name="Blank !! hehehe";

    }

};

class b:public a{

    public:
    void display(){
        show();
        cout<<"Hi this is protected: "<< name<<endl;

    }
};

int main(){
    b bb;
    bb.display();
}