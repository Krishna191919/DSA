//
// Created by krishna on 12/14/2025.
//

#include<iostream>
using namespace std;

int main () {
    int i;
    int a[]={12,2,19,50,35,20,7};
    int n=sizeof(a)/sizeof(a[0]);
    for (i=1; i<n; i++) {
        int j=i;
        int temp=a[i];
        while(j>0 && a[j-1]>temp) {
            a[j]=a[j-1];
            j--;
        }
        a[j]=temp;

    }
    cout<<"The insertion Sort"<<endl;
    for (int i=0;i<n;i++) {
        cout<<a[i]<<" ";
    }


    return 0;
}
