#include <bits/stdc++.h>
using namespace std;
string a, b;
int dp[1005][1005];

int lcs(int i, int j)
{
    if (i < 0 || j < 0)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];
    else
    {
        if (a[i] == b[j])
            return dp[i][j] = lcs(i - 1, j - 1) + 1;
        else
        {
            int opt1 = lcs(i, j - 1);
            int opt2 = lcs(i - 1, j);
            return dp[i][j] = max(opt1, opt2);
        }
    }
}
int main()
{
    for (int i = 0; i < 1005; i++)
        for (int j = 0; j < 1005; j++)
            dp[i][j] = -1;

    cin >> a >> b;
    int n = a.size();
    int m = b.size();
    int ans = lcs(n - 1, m - 1);
    cout << ans << endl;

    return 0;
}
