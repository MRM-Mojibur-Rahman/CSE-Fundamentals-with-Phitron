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
long long tetranacci(int n)
{
    if (n<2)
    {
        return n;
    }
    else if (n<=3)
    {
        return n-1;
    }
    return tetranacci(n-1)+tetranacci(n-2)+tetranacci(n-3)+tetranacci(n-4);
  
    
}

int main()
{
int n; 
cin>>n;
cout<<tetranacci(n);

return 0;
}
