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
void dfs(int srci, int srcj)
{

    vi[srci][srcj]=true;
    for (int i = 0; i < 4; i++)
    {
        int ci = tmove[i].first+srci;
        int cj = tmove[i].second+srcj;
        if (valid(ci,cj) && !vi[ci][cj] && (graph[ci][cj]=='.'||graph[ci][cj]=='B'))
        {
           dfs(ci,cj);
        }
        
    }
    
}
int main()
{
    memset(vi, false, sizeof(vi));
    pair<int,int>sou,desti;
    cin >> r >> c;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> graph[i][j];
            if (graph[i][j]=='A')
            {
               sou.first=i;
               sou.second=j;
            }
            else if(graph[i][j]=='B')
            {
                desti.first=i;
                desti.second=j;
            }
        }
    }
    dfs(sou.first,sou.second);
    
    (vi[desti.first][desti.second]==true) ? cout<<"YES":cout<<"NO";
   


    return 0;
}
