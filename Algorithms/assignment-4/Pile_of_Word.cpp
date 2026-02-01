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
        string a, b;
        cin >> a >> b;
        vector<int> alpha1(26, 0);
        vector<int> alpha2(26, 0);
        if (a.size() != b.size())
        {
            cout << "NO" << endl;
            continue;
        }

        for (int x : a)
            alpha1[x - 'a']++;
        for (int x : b)
            alpha2[x - 'a']++;

        int f = 1;
        
        for (int i = 0; i < 26; i++)
        {
            if (alpha1[i] != alpha2[i])
            {
               f =0 ;
                
            }
        }
       if (f)
       {
        cout<<"YES"<<endl;
       }
       else   cout << "NO" << endl;
        
    }

    return 0;
}
