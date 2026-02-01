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
vector<int>graph[1000];
bool visit[1000];
int level[10001];
void bfs(int src)
{
    queue<int>nodes;
    nodes.push(src);
    visit[src]=true;
    level[src]=0;
    while (!nodes.empty())
    {
        int par = nodes.front();
        nodes.pop();
       for(int x: graph[par])
       {
        if (!visit[x])
        {
            nodes.push(x);
            visit[x]=true;
            level[x]=level[par]+1;
        }
        
       }
    }
    
}
int main()
{
    int n,e;
    cin>>n>>e;
    for (int i = 0; i < e; i++)
    {
        int r,c;
        cin>>r>>c;
        graph[r].push_back(c);
        graph[c].push_back(r);
    }
    memset(visit,false,sizeof(visit));
    memset(level,-1,sizeof(level));
    int src,dst;
    cin>>src>>dst;
    bfs(src);
   cout<<level[dst];
    

return 0;
}
