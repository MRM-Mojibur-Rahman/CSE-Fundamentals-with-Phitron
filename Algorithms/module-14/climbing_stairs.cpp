#include <bits/stdc++.h>
using namespace std;
 vector<int> dp;
    int ans(int n) {
        if (n <= 3)
            return n;
        if (dp[n] != -1)
            return dp[n];
        else {
            return dp[n] = ans(n - 1) + ans(n - 2);
        }
    }
int main()
{
dp.assign(45,-1);
   
   cout<<ans(6);


return 0;
}
