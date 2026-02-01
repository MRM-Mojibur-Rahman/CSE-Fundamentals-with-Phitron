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
char grid[30][30];
bool vis[30][30];
int level[30][30];
vector<pair<int, int>> updown = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
bool valid(int sr, int sc)
{
    
if (sr<0||sr>=n||sc<0||sc>=n)
{
    return false;
}
else
{
    return true;
}

}
void bfs(int sr, int sc)
{
    queue<pair<int, int>> nodes;
    nodes.push({sr, sc});
    vis[sr][sc] = true;
    level[sr][sc] = 1;
    while (!nodes.empty())
    {
        pair<int, int> node = nodes.front();
        nodes.pop();
        for (auto it : updown)
        {
            int ci = it.first + node.first;
            int cj = it.second + node.second;
            if ( valid(ci, cj) &&!vis[ci][cj] && grid[ci][cj] != 'T')
            {
               
                nodes.push({ci, cj});
                vis[ci][cj] = true;
                level[ci][cj]=level[node.first][node.second]+1;
                
            }
        }
    }
}
int main()
{
    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));

    cin >> n;
    pair<int, int> st, en;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'S')
            {
                st = {i, j};
            }
            if (grid[i][j] == 'E')
            {
                en = {i, j};
            }
        }
    }
    bfs(st.first, st.second);
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         // cout<<level[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }
    
    cout<<level[en.first][en.second]-1;

    return 0;
}
