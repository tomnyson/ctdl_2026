#include <iostream>
using namespace std;
// 1 1 2 3 5 8 13
long fibonacci(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    else if (n == 1 || n == 2)
    {
        return 1;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

long loopFibonnaci(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    else if (n == 1 || n == 2)
    {
        return 1;
    }
    else
    {
        long a = 1;
        long b = 1;
        long c = 0;
        for (int i = 3; i <= n; i++)
        {
            c = a + b;
            a = b;
            b = c;
        }
           return b;
    }
 
}
// 5! = 1x2x3x4x5

unsigned long long tinhgiathua(int n)
{
   if(n==0) {
    return 1;
   } else {
    return tinhgiathua(n-1)*n;
   }
}

unsigned long long Looptinhgiathua(int n)
{
  long tong = 1;
  for(int i = 2; i <= n; i++) {
    tong*=i;
  }
  return tong;

}


int main()
{
    int n;
    cout << "nhập giá trị n của dãy số" << endl;
    cin >> n;
    // cout << loopFibonnaci(n) << "\n";
    cout << "gia thua" << Looptinhgiathua(n) << "\n";
    return 0;
}
// tinh giai thừa đệ quy và cách khử đệ quy

