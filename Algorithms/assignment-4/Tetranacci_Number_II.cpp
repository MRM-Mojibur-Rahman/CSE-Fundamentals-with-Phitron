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
int n;
cin>>n;
long long ans[n+5];
ans[0]=0;
ans[1]=1;
ans[2]=1;
ans[3]=2;
for (int i = 4; i <= n; i++)
{
   ans[i]=ans[i-1]+ans[i-2]+ans[i-3]+ans[i-4];
}

cout<<ans[n];
return 0;
}
