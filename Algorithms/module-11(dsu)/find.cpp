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
    return ans;
    
    // while (par[sr]!=-1)
    // {
    //     sr=par[sr];
    // }
    
    // return sr;
}
int main()
{
memset(par,-1,sizeof(par));
par[0]=1;

par[2]=1;
par[3]=1;
par[4]=3;
par[5]=4;
cout<<find(4)<<endl;


return 0;
}
