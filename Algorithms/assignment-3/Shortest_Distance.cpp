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
const long long INF = 1e15;
int n, e;
long long adj_mat[1000][1000];
void floyd_warshall()
{
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
            {
                if (adj_mat[i][k] != INF && adj_mat[k][j] != INF && adj_mat[i][j] > adj_mat[i][k] + adj_mat[k][j])
                {
                    adj_mat[i][j] =adj_mat[i][k] + adj_mat[k][j];
                }
            }
}
int main()
{
    cin >> n >> e;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                adj_mat[i][i] = 0;
            else
                adj_mat[i][j] = INF;
        }
    }

    for (int i = 0; i < e; i++)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        if (adj_mat[a][b] > c)
            adj_mat[a][b] = c;
    }
    long long  t;
    cin >> t;
    floyd_warshall();
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        if(adj_mat[x][y]!=INF)cout<<adj_mat[x][y]<<endl;
        else cout<<"-1"<<endl;
    }

  

    return 0;
}
