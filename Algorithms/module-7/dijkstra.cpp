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
vector<pair<int,int> >adj_list[1000];
vector<int>dis(1000,INT_MAX);
void dijkstra(int si , int sw)
{
    queue<pair<int,int> > nodes;
    nodes.push({ si,  sw});
    dis[si]=0;
    while (!nodes.empty())
    {
        pair<int,int> par = nodes.front();
        nodes.pop();
        int par_ind= par.first;
        int par_w=par.second;
        for(auto it: adj_list[par_ind]){
            int child_ind = it.first;
            int child_w= it.second;
            if (child_w+par_w<dis[child_ind])
            {
                dis[child_ind]=child_w+par_w;
               nodes.push({child_ind,dis[child_ind]});
            }
            
        }
    }
    
}
int main()
{
int n,e;
cin>>n>>e;
/*-----input---------*/
for (int i = 0; i < e; i++)
{
    int a , b ,w;
    cin>>a>>b>>w;
    adj_list[a].push_back({b,w});
    adj_list[b].push_back({a,w});
    
}
dijkstra(0,0);
for (int i = 0; i < n; i++)
{
    cout<<i<<" --->"<<dis[i]<<endl;
}

return 0;
}
