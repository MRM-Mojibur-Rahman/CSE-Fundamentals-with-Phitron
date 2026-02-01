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
int adj_mat[1009][1009];
int n, e;
void floyd_warshall()
{
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ( adj_mat[i][k] != INT_MAX && adj_mat[k][j] != INT_MAX &&
                    adj_mat[i][j] > adj_mat[i][k] + adj_mat[k][j])
                {
                    adj_mat[i][j]= adj_mat[i][k] + adj_mat[k][j];
                }
            }
        }
}
int main()
{

    cin >> n >> e;

    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < n; i++)
        {
            adj_mat[i][j] = INT_MAX;
            adj_mat[i][i]=0;
        }
    }
    for (int i = 0; i < e; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_mat[a][b] = c;
    }
    floyd_warshall();
    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < n; i++)
        {
            if(adj_mat[j][i]==INT_MAX)cout<<"int ";
            else
            cout << adj_mat[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}
