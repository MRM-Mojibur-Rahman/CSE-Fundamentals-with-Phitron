#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <sstream>
#include <queue>
#include <deque>
#include <bitset>
#include <iterator>
#include <list>
#include <stack>
#include <map>
#include <set>
#include <functional>
#include <numeric>
#include <utility>
#include <limits>
#include <time.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
using namespace std;
vector<int> val, weight;
long long dp[1003][1003];
long long knapsack(int i, int maxweight)
{
    if (maxweight <= 0 || i < 0)
        return 0;
    if (dp[i][maxweight] != -1)
        return dp[i][maxweight];
    if (maxweight >= weight[i])
    {
        long opt1 = knapsack(i - 1, maxweight - weight[i]) + val[i];
        long opt2 = knapsack(i - 1, maxweight);
        return dp[i][maxweight] = max(opt1, opt2);
    }
    else
        return dp[i][maxweight] = knapsack(i - 1, maxweight);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, maxweight;
        cin >> n >> maxweight;
        for (int i = 0; i <= n; i++)
            for (int j = 0; j <= maxweight; j++)
            {
                dp[i][j] = -1;
            }
        val.assign(n, 0);
        weight.assign(n, 0);
        for (int i = 0; i < n; i++)
            cin >> weight[i];
        for (int i = 0; i < n; i++)
            cin >> val[i];
        cout << knapsack(n - 1, maxweight) << endl;
    }

    return 0;
}
