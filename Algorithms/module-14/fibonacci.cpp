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
#define ll long long int
vector<ll> dp(100,-1);
int fibonacci(int n)
{
    if (n < 2)
        return n;
    
    if (dp[n] == -1)
        dp[n] = fibonacci(n - 1) + fibonacci(n - 2);
    return dp[n];
}
int main()
{
    int n;
    cin >> n;
    cout << fibonacci(n) << endl;

    return 0;
}
