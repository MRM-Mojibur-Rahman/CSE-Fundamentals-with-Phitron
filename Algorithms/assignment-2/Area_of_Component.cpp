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
int cnt = 0;
char graph[10001][10001];
bool vi[10001][10001];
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
    cnt++;
    vi[srci][srcj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = tmove[i].first + srci;
        int cj = tmove[i].second + srcj;
        if (valid(ci, cj) && !vi[ci][cj] && graph[ci][cj] == '.')
        {
            dfs(ci, cj);
        }
    }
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

    int ans = 2147483647;
    for (int i = 0; i < r; i++)
        for (int j = 0; j< c; j++)
        {
            if (!vi[i][j] && graph[i][j] == '.')
            {
                cnt = 0;

                dfs(i, j);

                ans = min(cnt, ans);
            }
        }

    if (ans == 2147483647)
    {
        cout << -1 << endl;
        return 0;
    }

    cout << ans << endl;

    return 0;
}
