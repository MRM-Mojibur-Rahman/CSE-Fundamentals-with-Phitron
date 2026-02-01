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
vector<int>adj_list[1005];
bool visited[1005];
void dfs(int src)
{
    cout<<src<<" ";
    visited[src]=true;
    for (int i : adj_list[src])
    {
        if (!visited[i])
        {
            dfs(i);
        }
        
    }
    
}
int main()
{
memset(visited,false,sizeof(visited));
int n,e;
cin>>n>>e;
while (e--)
{
   int r ,c;
   cin>>r>>c;
   adj_list[r].push_back(c);
   adj_list[c].push_back(r);
}
for (int i = 0; i < n; i++)
{
    if (!visited[i])
    {
       dfs(i);
       cout<<endl;
    }
    
}

return 0;
}
