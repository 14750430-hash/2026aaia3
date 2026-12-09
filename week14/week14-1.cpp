//week14-1.cpp SOIT108_Advance_009B
//大位王, 最高位數, 去掉負號
#include <iostream>
#include <string> //用字串處理
using namespace std;
int main()
{
	string s;
	cin >> s;
	if (s[0]=='-')cout << s[1] << "\n";
	else cout << s[0] << "\n";

}
