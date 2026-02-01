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
const long long INF = 1e18;
int n, e;
vector<pair<int, int>> adj_list[100001];
long long int dis[100001];
int path[100001];
void dijkstra(int si)
{
    priority_queue<pair<long long int,long long  int>, vector<pair<long long int,long long  int>>, greater<pair<long long int,long long  int>>> nodes;
    nodes.push({0, si});
    dis[si] = 0;
    while (!nodes.empty())
    {
        pair<long long int,long long  int> node = nodes.top();
        nodes.pop();
        long long int par_ind = node.second;
        long long int par_w = node.first;
         if (par_w != dis[par_ind]) continue;
        for (auto x : adj_list[par_ind])
        {
            long long int child_ind = x.first;
            long long int child_w = x.second;
            if (par_w + child_w < dis[child_ind])
            {
                dis[child_ind] = par_w + child_w;
                nodes.push({dis[child_ind], child_ind});
                path[child_ind] = par_ind;
            }
        }
    }
}
int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> e;
    for (int i = 0; i <= n; i++)
    {
        dis[i]=INF;
        path[i]=-1;
    }
    for (int i = 0; i < e; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }
    dijkstra(1);
    vector<int>paths;
    if (path[n]==-1)
    {
        cout<<-1;
        return 0 ;
    }
    
    int temp = n;
    while (temp!=-1)
    {
        paths.push_back(temp);
        temp=path[temp];
    }
    reverse(paths.begin(),paths.end());
    for(int a : paths)
    {
        cout<<a<<" ";
    }
    

    return 0;
}
