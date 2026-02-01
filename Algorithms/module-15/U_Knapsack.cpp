#include <bits/stdc++.h>

using namespace std;
vector<int> val, we;
int dp[1000][1000];
int knapscak(int i, int maxwi)
{
    if (maxwi <= 0 || i < 0)
    {
        return 0;
    }

    if (dp[i][maxwi] != -1)
        return dp[i][maxwi];

    if (maxwi >= we[i])
    {
        int l1 = knapscak(i - 1, maxwi - we[i]) + val[i];
        int l2 = knapscak(i - 1, maxwi);
        dp[i][maxwi] = max(l1, l2);
        return dp[i][maxwi];
    }
    else
    {
        dp[i][maxwi] = knapscak(i - 1, maxwi);
        return dp[i][maxwi];
    }
}

int main()
{
    int n;
    cin >> n;
    int maxwi;
    cin >> maxwi;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        
        int y;
        cin >> y;
        val.push_back(y);
        we.push_back(x);
    }
    

    for (int i = 0; i <= n; i++)
    {
        for (int k = 0; k <= maxwi; k++)
        {
            dp[i][k] = -1;
        }
    }

    cout << knapscak(n - 1, maxwi);

    return 0;
}
