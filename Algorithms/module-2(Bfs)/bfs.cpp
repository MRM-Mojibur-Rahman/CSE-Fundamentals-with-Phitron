#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[100];
bool vis[100];

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    vis[src]=true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        cout << par << " ";
        for (int child : adj_list[par])
        {
            if (!vis[child])
            {
                q.push(child);
                vis[child]=true;
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    // vector<vector<int>>v(n);
    for (int i = 0; i < e; i++)
    {
        int r, c;
        cin >> r >> c;
        adj_list[r].push_back(c);
        adj_list[c].push_back(r);
    }
    // print
    memset(vis, false, sizeof(vis));
    bfs(0);

    return 0;
}
