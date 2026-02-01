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
int leader[100009];
int grp_size[100009];
int find(int node)
{
    if (leader[node]==-1)
    {
return node;
    }
    int le = find(leader[node]);
    leader[node]=le;
    return le;
    

}
void dsu ( int a , int b)
{
    int l1 = find(a);
    int l2 = find(b);
   
    if (grp_size[l1]>grp_size[l2])
    {
        leader[l2]=l1;
        grp_size[l1]+=grp_size[l2];
        
    }
    else
    {
        leader[l1]=l2;
        grp_size[l2]+=grp_size[l1];


    }
    
    
}
int main()
{
    memset(leader,-1,sizeof(leader));
    
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        grp_size[i]=1;
    }
    int cmpt = n;
    int mx = 0 ;
   
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        int la = find(a);
        int lb = find(b);
        
        
        if (la!=lb)
        {
            dsu(a,b);
            cmpt--;
            mx=max(mx,max(grp_size[la],grp_size[lb]));
        }
        cout<<cmpt<<" "<<mx<<endl;
       
        
        

    }
   

    return 0;
}
