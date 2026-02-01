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
int r, c;
char graph[1001][1001];
bool vi[1001][1001];
vector<pair<int, int>> tmove = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
bool valid(int i, int j)
{
    if (i < 0 || i >= r || j < 0 || j >= c)
    {
        return false;
    }
    return true;
}
int dfs(int srci, int srcj)
{
    vi[srci][srcj]=true;
    int res = 1;
    for (int i = 0; i < 4; i++)
    {
        int ci = tmove[i].first+srci;
        int cj = tmove[i].second+srcj;
        if (valid(ci,cj) && !vi[ci][cj] && graph[ci][cj]=='.')
        {
           res += dfs(ci,cj);
        }
        
    }
    return res;
    
}
int main()
{
    memset(vi, false, sizeof(vi));

    cin >> r >> c;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> graph[i][j];
        }
    }
    int cnt = 0;
    vector<int>q;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (!vi[i][j]&&graph[i][j]=='.')
            {
                roomc=0;
                dfs(i, j);
                
               q.push_back(roomc);
            }
        }
    }
    sort(q.begin(),q.end());
    if(q.empty()) {
        cout<<0<<endl;
        return 0;
    }
    for(int x: q)
    {
        cout<<x<<" ";
    }
    



    return 0;
}
