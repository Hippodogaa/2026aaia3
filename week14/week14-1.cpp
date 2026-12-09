//week14-1.cpp
// 大位王, 最高分數, 去掉負號
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cin >> s;
    if (s[0]=='-') cout << s[1] << "\n";
    else cout << s[0] << "\n";
}
