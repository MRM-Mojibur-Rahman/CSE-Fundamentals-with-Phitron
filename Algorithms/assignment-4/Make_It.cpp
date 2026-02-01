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
int a[100009];
bool is(int n)
{
    if (n == 1)
    {
        return true;
    }
    else if (n < 1)
    {
        return false;
    }
    if (n % 2 == 0)
    {
        if (a[n / 2] == -1)
        {
            a[n / 2] = is(n / 2);
        }
        if (a[n - 3] == -1)
        {
            a[n - 3] = is(n - 3);
        }

        return a[n / 2] || a[n - 3];
    }
    else
    {
        if (a[n - 3] == -1)
        {
            a[n - 3] = is(n - 3);
        }

        return a[n - 3];
    }
}
int main()
{
    memset(a, -1, sizeof(a));
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        if (is(x))
        {
            cout << "YES" << endl;
        }
        else
            cout << "NO" << endl;
    }

    return 0;
}
