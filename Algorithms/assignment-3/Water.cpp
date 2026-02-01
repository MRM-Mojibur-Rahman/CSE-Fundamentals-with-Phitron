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
int t ;
cin>>t;
while (t--)
{
    int n; 
    cin>>n;
    vector<int>h(n);
    
    int mx1=0,mx2=0;
    for (int i = 0; i < n; i++)
    {
        cin>>h[i];
       
    }
    vector<int>h1(h);
    sort(h1.begin(),h1.end(),greater<int>());
    int l1 ,l2;
    for (int i = 0; i < n; i++)
    {
        if (h1[0]==h[i])
        {
           l1=i;
        }
        if (h1[1]==h[i])
        {
            l2=i;
        }
        
        
    }
  
    cout<<min(l1,l2)<<" "<<max(l1,l2)<<endl;
    
    
    
    
}


return 0;
}
