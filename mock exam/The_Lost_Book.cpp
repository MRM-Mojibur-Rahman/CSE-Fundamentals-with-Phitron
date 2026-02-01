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
int n ; 
cin>>n;
vector<int> v(n);
for (int i = 0; i < n; i++)
{
    cin>>v[i];
}
int t ; 
cin>>t;
int f = 0 ;
for (int i = 0; i < n; i++)
{
    if (v[i]==t)
    {
        cout<<i;
        f=1;
    }
    
}
if (f==0)
{
    cout<<-1;
}




return 0;
}
