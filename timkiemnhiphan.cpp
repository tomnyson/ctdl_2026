#include <iostream>
using namespace std;

int timkiemNhiPhan(int a[], int n, int x) {
    int left =0,  right = n-1;
    while(left <= right) {
        int mid = (left + right)/2;
        if(a[mid] == x) return mid;
        if(a[mid] < x) {
            left = mid +1;
        } else {
            right = mid -1;
        }
    }
    return -1;
}
int main()
{
    int a[7] = {1,2,3,4,8,12,20};
    cout << timkiemNhiPhan(a, 7, 2) << "\n";
    return 0;
}