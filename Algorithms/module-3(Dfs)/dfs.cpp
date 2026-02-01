#include<bits/stdc++.h>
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
cout<<" adj list \n";
for (int i = 0; i < n; i++)
{
  cout<<i<<" --->"; for(int x: adj_list[i]) cout<<x<<" "; cout<<endl;
}
cout<<"dfs \n";
dfs(0);
return 0;
}
