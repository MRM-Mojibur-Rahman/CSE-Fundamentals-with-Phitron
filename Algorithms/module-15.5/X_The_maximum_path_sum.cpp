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
#define ll long long
int grid[20][20];
int n, m;
ll mxsum(int i, int j)
{
    if (i >= n || j >= m)
    {
        return LLONG_MIN;
        
    }
    if (i == n - 1 && j == m - 1)
        return grid[i][j];
    ll opt1 = mxsum(i + 1, j);
    ll opt2 = mxsum(i, j + 1);
    return max(opt1, opt2) + grid[i][j];
}
int main()
{

    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];
    cout << mxsum(0, 0);

    return 0;
}
