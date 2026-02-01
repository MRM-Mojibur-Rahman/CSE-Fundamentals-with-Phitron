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
vector<int> val(1005, 0), we(1005, 0);
vector<vector<int>> dp(1005, vector<int>(1005, -1));
int knapsack(int i, int w)
{
    if (i < 0 || w < 0)
    {
        return 0;
    }
    if (dp[i][w] != -1)
    {
        return dp[i][w];
    }

    else
    {
        if (w >= we[i])
        {
            int o1 = knapsack(i, w - we[i]) + val[i];
            int o2 = knapsack(i - 1, w);
            return dp[i][w] = max(o1, o2);
        }
        else
           return dp[i][w] = knapsack(i - 1, w);
    }
}
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> val[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> we[i];
    }
    int hwei;
    cin >> hwei;
    cout << knapsack(n - 1, hwei) << endl;
    return 0;
}
