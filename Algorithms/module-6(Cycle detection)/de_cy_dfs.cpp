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
bool cycle = false;
vector<int> adj_list[100];
bool vis[100];
vector<int> parents(100, -1);
void dfs(int si)
{
    vis[si] = true;
    for (int x : adj_list[si])
    {
        if (vis[x] && parents[x] != si)
        {
            cycle = true;
        }

        if (!vis[x])
        {
            vis[x] = true;
            parents[x] = si;
            dfs(x);
        }
    }
}
int main()
{
    memset(vis, false, sizeof(vis));
    int n, e;
    cin >> n >> e;
    for (int i = 0; i < e; i++)
    {
        int l, r;
        cin >> l >> r;
        adj_list[l].push_back(r);
        adj_list[r].push_back(l);
    }

    for (int i = 0; i < n; i++)
    {
        if (!vis[i])
        {
            dfs(i);
        }
    }
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<i<<"parent"<<parents[i]<<endl;
    // }

    if (cycle)
    {
        cout << "cycle detected" << endl;
    }
    else
        cout << " no cycle" << endl;

    return 0;
}
