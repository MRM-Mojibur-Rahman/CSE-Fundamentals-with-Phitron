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

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> alp(26, 0);
        vector<char>s;
        int mx = 0;
        int ind = 0;
        for (int i = 0; i < n; i++)
        {
            char a;

            cin >> a;
            s.push_back(a);
            alp[a - 'a']++;
            if (alp[a - 'a'] > mx)
            {
                mx = alp[a - 'a'];
                ind = a - 'a';
                
            }

        }
        int x = n -mx;
    }

    return 0;
}
