#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mo 1000000007
int t, k;
vector<int> dp(100009, -1);
vector<ll> sums(100009, 0);
ll sr(int n)
{
    if (n < k)
        return 1;
    else if (n == k)
        return 2;
    if (dp[n] != -1)
        return dp[n];
    else
    {
        dp[n] = sr(n - 1) + sr(n - k);
        sums[n] = sums[n - 1] + dp[n];
        return dp[n];
    }
}

int main()
{

    cin >> t >> k;
    for (int i = 0; i < k; i++)
    {
        dp[i] = 1;
        sums[i] = i;
    }
    dp[k] = 2;
    sums[k] = sums[k - 1] + 2;

    while (t--)
    {
        int l, r;
        cin >> l >> r;
        ll ans = (sums[r] - sums[l - 1] + mo) % mo;
        cout << ans << endl;
    }

    return 0;
}
