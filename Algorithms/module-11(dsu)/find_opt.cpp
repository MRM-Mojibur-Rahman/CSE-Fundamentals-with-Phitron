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
int par [100];
int find(int sr)
{
    if (par[sr]==-1)
    {
        return sr;
    }
    int ans = find(par[sr]);
    par[sr]=ans;
    return ans;
    
   
}
int main()
{
memset(par,-1,sizeof(par));
par[0]=1;

par[2]=1;
par[3]=1;
par[4]=5;
par[5]=3;
cout<<find(4)<<endl;
for (int i = 0; i < 6; i++)
{
    cout<<i<<" -----> "<<par[i]<<endl;}



return 0;
}
