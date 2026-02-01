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
vector<int> adj_list[100001];
bool visit[100001];
int parents[100001];
int level[100001];
void bfs(int src){
    queue<int>nodes;
    nodes.push(src);
    visit[src]=true;
    level[src]=0;
    while (!nodes.empty())
    {
        int par = nodes.front();
        nodes.pop();
        for(int x: adj_list[par])
        {
            if (!visit[x])
            {
               nodes.push(x);
               visit[x]=true;
               level[x]=level[par]+1;
               parents[x]=par;
            }
            
        }
    }
    
}
int main()
{
    memset(visit, false, sizeof(visit));
    memset(parents, -1, sizeof(parents));
    memset(level, -1, sizeof(level));
    int n, e;
    cin >> n >> e;
    for (int i = 0; i < e; i++)
    {
        int r, c;
        cin >> r >> c;
        adj_list[r].push_back(c);
        adj_list[c].push_back(r);
    }
   
    bfs(1);
    
   if (visit[n])
   {
    int dst=n;
    vector<int>paths;
    while (dst!=-1)
    {
        paths.push_back(dst);
        dst=parents[dst];
    }
    reverse(paths.begin(),paths.end());
    cout<<paths.size()<<endl;
    for(int x: paths)
    {
        cout<<x<<" ";
    }
    
   }
   else
   {
    cout<<"IMPOSSIBLE"<<endl;
   }
   
   
   
    
    
    
    return 0;
}
