//
// Created by krishna on 12/9/2025.
// Bubble sorting!!

#include<iostream>
using namespace std;

int main () {
    int a[]={30,20,45,5,1,18,50,35};
    int n=sizeof(a)/sizeof(a[0]);

    cout<<"before sorting"<<endl;
    for (int i=0;i<n;i++) {
        cout<<a[i]<<" ";


    }
    cout<<endl;

    for (int i=0;i<n;i++) {
        for (int j=0;j<n-i-1;j++) {
            if (a[j]>a[j+1]) {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;

            }
        }
    }
    cout<<"after sorting"<<endl;
    for (int i=0;i<n;i++) {
        cout<<a[i]<<" ";
    }


    return 0;
}

