//
// Created by krishna on 12/23/2025.
//
#include<iostream>
using namespace std;

int Fibonacci(int n) {
    if (n==0||n==1) {
        return n;
    }
    return Fibonacci(n-1)+Fibonacci(n-2);
}

int main(){
    cout<<Fibonacci(10)<<endl;
    return 0;
}



