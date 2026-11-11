//week10-1.cpp SOIT_ADVANCE_002
#include <iostream>
using namespace std;
int isPrime(int N)
{// 只被1跟本身整除
   for (int i=2; i< N; i++) {
       if (N%i==0) return 0;
   }
   return 1;
}
int main()
{
    int a, b;
    cin >> a >> b;
    int ans = 0;
    //把 a...b 2的每個字,都試一次
    for (int i=a; i<=b; i++) { // a...b
        if ( isPrime(i) ) ans++; //判斷質數
    }
    cout << ans << "\n";\
}
