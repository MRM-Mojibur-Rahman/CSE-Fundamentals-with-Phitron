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

int main()
{
    // ----*****-----Implementing by vector------------********------
    // int n, c;
    // cin >> n >> c;
    // vector<vector<int>> v(n, vector<int>(n, 0));
    // for (int i = 0; i < c; i++)
    // {
    //     int row, col;
    //     cin >> row >> col;
    //     v[row][col] = 1;
    //     v[col][row]=1;
    //     v[i][i] = 1;
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << v[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // ---------------***********Implementing by array--------******-----------
    int n,e;
    cin>>n>>e;
    int adj_matrix[n][n];
    // using loop to all the value of matrix is zero;;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         adj_matrix[i][j]=0;
    //     }
        
    // }
    // using built in function memset() to all the value zero;
    memset(adj_matrix,0,sizeof(adj_matrix));
     for (int i = 0; i < e; i++)
    {
        int row, col;
        cin >> row >> col;
        adj_matrix[row][col] = 1;
        adj_matrix[col][row]=1;
        
    }
    for (int i = 0; i < n; i++)
    {
        adj_matrix[i][i] = 1;
        for (int j = 0; j < n; j++)
        {
            cout << adj_matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
