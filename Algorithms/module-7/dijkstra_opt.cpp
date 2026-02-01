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
vector<pair<int, int>> adj_list[100];
vector<int> dis(100, INT_MAX);
void dijkstra(int si, int sw)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> nodes;
    nodes.push({sw, si});
    dis[si] = sw;
    while (!nodes.empty())
    {
        pair<int, int> node = nodes.top();
        nodes.pop();
        int par_ind = node.second;
        int par_w = node.first;
        for (auto x : adj_list[par_ind])
        {
            int child_ind = x.first;
            int child_w = x.second;
            if (par_w+child_w<dis[child_ind])
            {
                dis[child_ind]=par_w+child_w;
                nodes.push({dis[child_ind],child_ind});
            }
            
        }
    }
}
int main()
{
    
    int n, e;
    cin >> n >> e;
    for (int i = 0; i < e; i++)
    {
        int a, b, w;
        cin >> a >> b >> w;
        adj_list[a].push_back({b, w});
        adj_list[b].push_back({a, w});
    }
    dijkstra(0, 0);
   for (int i = 0; i < n; i++)
{
    cout<<i<<" --->"<<dis[i]<<endl;
}
    
    return 0;
}
