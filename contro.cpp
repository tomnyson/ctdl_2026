#include <iostream>
using namespace std;

int main()
{
   int *ptr_a;
   int max = 100;
   cout << "value" << *ptr_a << endl;
   cout << "max" << &max << endl;
   cout << "a" << &ptr_a << endl;
   ptr_a = &max; // thay doi dia chi con tro ptr_a
   cout << "value: " << *ptr_a << endl;
    /**
     * nhap 
     * xuat
     * tinh tong
     * 
     */
    int n;
    cout << "nhap n" << endl;
    cin >> n;
    int tong =0;
    int* a = new int[n];
    for(int i =0; i < n; i++ ) {
        cin >> a[i];
    }
    int *p = a;
    for(int i =0; i < n; i++, p++ ) {
        tong = tong + *p;
    }
    cout << "tong" << tong;

    return 0;
}