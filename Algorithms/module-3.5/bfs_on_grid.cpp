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
char grid[105][105];
bool visit[105][105];
vector<pair<int, int>> childs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int r, c;
bool valid(int srci, int srcj)
{
    if (srci < 0 || srci >= r || srcj < 0 || srcj >= c)
        return false;
    return true;
}
void bfs(int srci, int srcj)
{
    queue<pair<int, int>> par;
    par.push({srci, srcj});
    visit[srci][srcj] = true;
    while (!par.empty())
    {
        pair<int, int> curpar = par.front();
        par.pop();
        cout << curpar.first << " " << curpar.second << endl;
        for (int i = 0; i < 4; i++)
        {
            int ci = curpar.first + childs[i].first;
            int cj = curpar.second + childs[i].second;
            if (valid(ci, cj) && !visit[ci][cj])
            {

                par.push({ci, cj});
                visit[ci][cj] = true;
            }
        }
    }
}
int main()
{
    memset(visit, false, sizeof(visit));
    int srcR, srcC;
    cin >> r >> c;
    for (int j = 0; j < r; j++)
        for (int i = 0; i < c; i++)
            cin >> grid[j][i];
    cin >> srcR >> srcC;
    bfs(srcR, srcC);

    return 0;
}
