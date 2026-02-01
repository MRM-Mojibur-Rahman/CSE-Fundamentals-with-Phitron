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
int point_detection(int n)
{
    if (n % 2 == 0)
    {
        return n / 2;
    }
    else
        return (n + 1 )/ 2;
}
int main()
{
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l>> r;
        int lpoint = point_detection(l);
        int rpoint = point_detection(r);
        // cout<<lpoint<<" "<<rpoint<<endl;
        if (l % 2 == 0 && r % 2 == 0)
        {
            long long  sum = ((lpoint + rpoint) * (rpoint - lpoint + 1)) - lpoint;
            cout << sum << "\n";
        }
        else if (l % 2 == 1 && r % 2 == 0)
        {
            long long  sum = ((lpoint + rpoint) * (rpoint - lpoint + 1));
            cout << sum << "\n";
        }
        else if (l % 2 == 0 && r % 2 == 1)
        {
            long long  sum = ((lpoint + rpoint) * (rpoint - lpoint + 1)) - rpoint-lpoint;
            cout << sum << "\n";
        }
        else
        {
            long long  sum = ((lpoint + rpoint) * (rpoint - lpoint + 1)) - rpoint;
            cout << sum << "\n";
        }
    }

    return 0;
}
