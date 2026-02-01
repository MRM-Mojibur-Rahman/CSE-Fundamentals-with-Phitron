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
char grid[1005][1005];
bool visit[1005][1005];
pair<int, int> path[1005][1005];
vector<pair<int, int>> updo = {{0,1},{0,-1},{1,0},{-1,0}};
int r, c;
bool valid(int si, int sj)
{
    if (si < 0 || si >= r || sj < 0 || sj >= c)
        return false;
    return true;
}
void bfs(int si, int sj)
{
    queue<pair<int, int>> parents;
    parents.push({si, sj});
    visit[si][sj] = true;
    while (!parents.empty())
    {
        pair<int, int> child = parents.front();
        parents.pop();
   

        for (int i = 0; i < 4; i++)
        {
            int ci = child.first + updo[i].first;
            int cj = child.second + updo[i].second;
            if (valid(ci, cj) && !visit[ci][cj] && (grid[ci][cj] == '.' || grid[ci][cj] == 'D'))
            {

                parents.push({ci, cj});
                visit[ci][cj] = true;
                path[ci][cj] = {child.first, child.second};
            }
        }
    }
}
int main()
{
    memset(visit, false, sizeof(visit));
    cin >> r >> c;
    for (int j = 0; j < r; j++)
    {
        for (int i = 0; i < c; i++)
        {
            path[i][j].first = -1;
            path[i][j].second = -1;
        }
    }
    int Rr, Rc, Dr, Dc;

    for (int j = 0; j < r; j++)
    {
        for (int i = 0; i < c; i++)
        {
            cin >> grid[j][i];
            if (grid[j][i] == 'R')
            {
                Rr = j;
                Rc = i;
            }
            if (grid[j][i] == 'D')
            {
                Dr = j;
                Dc = i;
            }
        }
    }
    bfs(Rr, Rc);
    
    if (visit[Dr][Dc])
    {

        while (path[Dr][Dc].first != -1)
        {
          

            int x = path[Dr][Dc].first;
            int y = path[Dr][Dc].second;
            Dr = x;
            Dc = y;
              if (Dr == Rr && Dc == Rc)
            {
                break;
            }
            grid[x][y] = 'X';
        }

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }
    else
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }

    return 0;
}
