#include<iostream>
using namespace std;

class Krishna{
public:
    string name;
    void display(){
    cout<<"Name:" << name<<endl;
}
};
class Chaudary: public Krishna{
    public:
    void Set(){
    name = "Krishna Choudary";
}
};

int main(){
    Chaudary c;
    c.Set();
    c.display();
return 0;
}