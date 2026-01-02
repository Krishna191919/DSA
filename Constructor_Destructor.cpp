#include<iostream>
using namespace std;

class Krishna {
public:
    Krishna() {
        cout<<"Krishna Constructor"<< endl;
    }
    ~Krishna() {
        cout<<"Krishna Destructor"<< endl;
    }
};
class Chaudary: public Krishna {
public:
    Chaudary() {
        cout<<"Chaudary Constructor"<< endl;
    }
    ~Chaudary() {
        cout<<"Chaudary Destructor"<< endl;
    }
};

int main() {
    Chaudaryl. c;
    return 0;
}
