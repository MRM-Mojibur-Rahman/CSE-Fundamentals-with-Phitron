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
long long int adj_mat[1009][1009];
long long  int n, e;
void floyd_warshall()
{
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (adj_mat[i][k] != 2147483647 && adj_mat[k][j] != 2147483647 &&
                    adj_mat[i][j] > adj_mat[i][k] + adj_mat[k][j])
                {
                    adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
                }
            }
        }
}
int main()
{

    cin >> n >> e;

    for (int j = 1; j <= n; j++) /*making them int max */
    {
        for (int i = 1; i <= n; i++)
        {
            if(i==j) adj_mat[i][i] = 0;
            else
            adj_mat[i][j] = 2147483647;
            
        }
    }
    for (int i = 0; i < e; i++) /*taking input*/
    {
        long long  a, b, c;
        cin >> a >> b >> c;
        adj_mat[a][b] = min(adj_mat[a][b],(long long )c);
    }
    floyd_warshall(); /*using floyd warshall*/
    bool cycle = 0;
    for (int i = 1; i <= n; i++)
    {
        if (adj_mat[i][i] < 0)
            cycle = 1;
    }
    if (cycle)
    {
        cout << "Negative Cycle Detected" << endl;
        return 0;
    }
    long long int s, t;
    cin >> s >> t;
    while (t--)
    {
       long long  int d;
        cin >> d;
        if (adj_mat[s][d] < 2147483647)
        {
            cout << adj_mat[s][d] << endl;
        }
        else
            cout << "Not Possible\n";
    }

    return 0;
}
