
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
int n;
vector<int> dp;
bool canGetThere(int i, int inc)
{
    if (i == n)
    {
        return true;
    }
    if (i > n)
    {
        return false;
    }
    if (dp[i] != -1)
    {
        return dp[i] == 1;
    }
    bool res = canGetThere(i + inc, inc) || canGetThere(i + 3, inc);
    dp[i] = res  ? 1 : 0;
    return res ;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {

        cin >> n;
        dp.assign(n + 10, -1);
        bool leapy = canGetThere(0, 4);
         dp.assign(n + 10, -1);
        bool jump = canGetThere(0, 5);
        if (leapy && jump)
        {
            cout << "Both\n";
        }
        else if (leapy)
        {
            cout << "Leapy\n";
        }
        else if (jump)
        {
            cout << "Jumpster\n";
        }
        else
            cout << "None\n";
    }

    return 0;
}