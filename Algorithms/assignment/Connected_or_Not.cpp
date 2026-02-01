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
   
    int n,e;
    cin>>n>>e;
    int adj_matrix[n][n];
   
    memset(adj_matrix,0,sizeof(adj_matrix));
     for (int i = 0; i < e; i++)
    {
        int row, col;
        cin >> row >> col;
        adj_matrix[row][col] = 1;
       
        
    }
    for (int i = 0; i < n; i++)
    {
adj_matrix[i][i]=1;
    }
    
   int q; 
   cin>>q;
   while (q--)
   {
      int p , c;
      cin>>p>>c;
      (adj_matrix[p][c]==1)? cout<<"YES"<<endl:cout<<"NO"<<endl;
   }
   
    return 0;
}
