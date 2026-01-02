//
// Created by krishna on 12/15/2025.
//
#include <iostream>
using namespace std;

void merge(int arr[], int left,int mid, int right) {
    int L[mid - left];
    int R[right - mid];

    int n1 = mid - left;
    int n2 = right - mid;
    for (int j=0; j < mid-left;j++) {
        L[j] = arr[j+left];
    }

    for (int j=0; j < right -mid; j++) {\
        R[j] = arr[mid + j ];
    }

    // --- YOUR REQUESTED PRINT STATEMENTS START HERE ---
    cout << "Left Array (L): ";
    for (int i = 0; i < n1; i++) {
        cout << L[i] << " ";
    }
    cout << endl;

    cout << "Right Array (R): ";
    for (int i = 0; i < n2; i++) {
        cout << R[i] << " ";
    }
    cout << endl << "----------------" << endl;
    // --- YOUR REQUESTED PRINT STATEMENTS END HERE ---

    int temp[right-left];

    // left array pointer
    int i = 0;
    // right array pointer
    int j = 0;
    int k = 0;

    while (i<n1 && j<n2) {
        if (L[i] <= R[j]) {
            temp[k++] = L[i++];

        }else {
            temp[k++] = R[j++];
        }
    }


    // copy remaining elements of L (if any)
    while (i < n1) {
        temp[k++] = L[i++];
    }

    // copy remaining elements of R (if any)
    while (j < n2) {
        temp[k++] = R[j++];
    }
    // NOW print temp array
    cout << "Temp (merged) array: ";
    for (int x = 0; x < right - left; x++) {
        cout << temp[x] << " ";
    }
    cout << endl;



}
int main() {
    int arr[] = {3, 7, 8, 1, 6, 10};
    // Example call: Split the array into two halves
    // left=0, mid=3, right=6 -> L gets indices 0-2, R gets indices 3-5
    merge(arr, 0, 3, 6);

}