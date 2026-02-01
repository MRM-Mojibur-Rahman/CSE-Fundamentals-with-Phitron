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
vector<pair<int,int> >adj_list[1000];

int main()
{
int n,e;
cin>>n>>e;
for (int i = 0; i < e; i++)
{
    int a , b ,w;
    cin>>a>>b>>w;
    adj_list[a].push_back({b,w});
    adj_list[b].push_back({a,w});
    
}
for (int i = 0; i < n; i++)
{
     cout<< i << "--->>";
    for (auto it: adj_list[i])
    {
       cout<<"node " <<it.first <<" weight "<<it.second<<", ";

    }
    cout<<endl;
}

return 0;
}
