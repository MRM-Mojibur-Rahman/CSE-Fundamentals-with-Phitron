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
int factorial(int n)
{
    if (n==1)
    {
        return 1;
    }
    return  factorial(n-1)*n;
    

    

}
int main()
{
 int n ;
  cin>>n;
  cout<<factorial(n);

return 0;
}
