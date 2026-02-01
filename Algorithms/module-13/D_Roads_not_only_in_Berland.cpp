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
int leader[1009];
int grp_size[1009];
vector<pair<int, int>> ij,uv2;
vector<int> uv;

int find(int node)
{
    if (leader[node] == -1)
    {
        return node;
    }
    int le = find(leader[node]);
    leader[node] = le;
    return le;
}
void dsu(int a, int b)
{
    int l1 = find(a);
    int l2 = find(b);
    if (grp_size[l1] <= grp_size[l2])
    {

        leader[l2] = l1;
        grp_size[l1] += grp_size[l2];
    }
    else
    {
        leader[l1] = l2;

        grp_size[l2] += grp_size[l1];
    }
}

int main()
{
    memset(leader, -1, sizeof(leader));
    memset(grp_size, 1, sizeof(grp_size));
    cin >> n;
    int t = 0;

    for (int i = 0; i < n - 1; i++)
    {
        int a, b;
        cin >> a >> b;
        int l1 = find(a);
        int l2 = find(b);

        if (l1 == l2)
        {
            ij.push_back({a, b});

            t++;
        }
        else
        {
            dsu(a, b);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (leader[i] == -1)
        {
            uv.push_back(i);
        }
    }
    if (uv.size() > 1)
    {
        for (int i = 0; i < uv.size()-1; i++)
        {
            
            int l1 = find(uv[i]);
            int l2 = find(uv[i+1]);

            if (l1 == l2)
            {
                

               
            }
            else
            {
                dsu(uv[i], uv[i+1]);
                uv2.push_back({uv[i],uv[i+1]});
            }
        }
    }

    cout << t << endl;
    for (int i = 0; i < t; i++)
    {
        cout << ij[i].first << " " << ij[i].second << " " << uv2[i].first << " " << uv2[i].second  << endl;
    }

    return 0;
}
