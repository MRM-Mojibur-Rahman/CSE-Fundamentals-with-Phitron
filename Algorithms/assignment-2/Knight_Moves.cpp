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

bool visit[105][105];
int level[105][105];
vector<pair<int, int>> childs = {{2, 1}, {-2, 1}, {1, 2}, {-1, 2}, {-2, -1}, {2, -1}, {-1, -2}, {1, -2}};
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
    level[srci][srcj] = 0;
    while (!par.empty())
    {
        pair<int, int> curpar = par.front();
        par.pop();

        for (int i = 0; i < 8; i++)
        {
            int ci = curpar.first + childs[i].first;
            int cj = curpar.second + childs[i].second;
            if (valid(ci, cj) && !visit[ci][cj])
            {
                level[ci][cj] = level[curpar.first][curpar.second] + 1;
                par.push({ci, cj});
                visit[ci][cj] = true;
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        memset(visit, false, sizeof(visit));

        int kr, kc, qr, qc;
        cin >> r >> c >> kr >> kc >> qr >> qc;
        bfs(kr, kc);
        if (visit[qr][qc])
        {
            cout << level[qr][qc] << endl;
        }
        else
            cout << -1 << endl;
    }

    return 0;
}
