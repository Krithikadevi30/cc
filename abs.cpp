#include<iostream>
using namespace std;

class nexon{
    public:
     void modelname (){
    cout<<"TOP MODEL"<<endl;

    }
    virtual void ac_control(){
        cout<<"automatic ac"<<endl;
    }
    virtual void gear(){
        cout<<"automatic gear"<<endl;
    }
    virtual void start(){
        cout<<"button start"<<endl;
    }
};

class basemodel:public nexon{
    public:
    void modelname (){
    cout<<"BASE MODEL"<<endl;

    }

    
    void ac_control(){
        cout<<"manual ac"<<endl;
    }
    void gear(){
        cout<<"manual gear"<<endl;
    }
    void start(){
        cout<<"key start"<<endl;
    }
};
class midmodel:public nexon{
    public:
     void modelname (){
    cout<<"MID MODEL"<<endl;

    }
    void ac_control(){
        cout<<"automatic ac"<<endl;
    }
    void gear(){
        cout<<"manual gear"<<endl;
    }
    void start(){
        cout<<"semi auto start"<<endl;
    }
};
class topmodel:public nexon{

};

class space{
public:
void line(){
    cout<<endl;
    cout<<endl;

}
};
int main(){
    space sp;
    basemodel b;
    b.modelname();
    b.ac_control();
    b.gear();
    b.start();
sp.line();

    midmodel m;
    m.modelname();
    m.ac_control();
    m.gear();
    m.start();
sp.line();


    topmodel t;
    t.modelname();
    t.ac_control();
    t.gear();
    t.start();
sp.line();

}