// week13-4.cpp 學習計畫 Math 第8題 (最後1題)
// LeeCode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x, long long int n) {
        cout << "x: " << x << " n: " << n << "\n"; // 想要理解、測試過程
        //if(n<0) return myPow( 1/x, -n); // 遇到負的, 負負得正, 改問正的
        if(n<0) return 1 / myPow( x, -n);
        if(n==0) return 1; // 任何數的0次方,都是1
        //double ans = 1;
        //for (int i=0; i<n; i++)ans *= x; // 以前的寫法, 太慢TLE, 是錯的
        //return ans;
        double half = myPow( x, n/2 );
        if (n%2==0) return half * half;
        else return half * x * half;
    }
};
