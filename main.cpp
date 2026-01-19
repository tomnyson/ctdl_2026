#include <iostream>
using namespace std;

int main()
{
    int mang[5] = {3, 4, 5, 1, 2};
    int dem = 0;
    int tong = 0;
    int mang2chieu[2][3] = {{1,2,6},{3,4,8}};
    int mangmoi[1000000] = {};
    for (int i = 0; i < 5; i++)
    {
        if (mang[i] % 2 == 0)
        {
            dem++;
            tong=tong+mang[i];
            cout << mang[i] << "\n";
        }
    }
    cout << "duyet mang 2 chieu \n";
    /** tìm phần tử lớn nhất trong mảng 2 chiều */
    int max = mang2chieu[0][0];
    for(int i=0; i < 2; i++) {
        for(int j=0; j <3; j++) {
        if(max<mang2chieu[i][j]) {
            max = mang2chieu[i][j];
        }
           cout << "[" << i << "]"<<"["<<j <<"]: " << mang2chieu[i][j] << " "; 
        }
    }
    cout << "tb cộng chẵn :" << tong/dem << "\n";
    cout << "max 2 chieu :" << max;
    return 0;
}