#include <iostream>
using namespace std;

void selectionSort(int a[],int n) {
    for(int i=0; i< n-1; i++) {
        int min = i;
        for(int j=i+1; j < n; j++) {
            if(a[j] < a[min]) {
                min = j;
            }
        }
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}
void bubleSort(int a[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(a[j] > a[j+1]) {
                int tmp = a[j];
                a[j] = a[j+1];
                a[j+1] = tmp;
            }
        }
    }
}

int main()
{
     int a[] = {64, 25, 12, 22, 11, 30, 20, 3};
     int n = sizeof(a)/sizeof(a[0]);
    //  selectionSort(a, n);
    bubleSort(a, n);
     for (int i = 0; i < n; i++) cout << a[i] << " ";
     cout<< "size: " << n;
    }