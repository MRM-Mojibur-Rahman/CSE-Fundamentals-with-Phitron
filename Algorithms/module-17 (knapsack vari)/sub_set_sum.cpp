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
vector<int> v(1005, 0);
vector<vector<int>> dp(1005, vector<int>(1005, -1));
bool subSum(int i, int w)
{
    if (i < 0)
    {
        return (!w) ? true : false;
    }
    if (dp[i][w] != -1)
        return dp[i][w];
    else
    {
        if (w >= v[i])
        {
            bool opt1 = subSum(i - 1, w - v[i]);
            bool opt2 = subSum(i - 1, w);
            return dp[i][w]=opt1 || opt2;
        }
        else
            return dp[i][w]= subSum(i - 1, w);
    }
}
int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int w;
    cin >> w;
    (subSum(n - 1, w)) ? cout << "Yes" : cout << "NO";
    // cout << dp[0][4];

    return 0;
}
