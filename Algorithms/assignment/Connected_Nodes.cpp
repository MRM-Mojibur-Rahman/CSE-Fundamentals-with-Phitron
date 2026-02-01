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
   
    vector<int>adj_list[n];
    for (int i = 0; i < e; i++)
    {
        int r,c;
        cin>>r>>c;
        adj_list[r].push_back(c);
        adj_list[c].push_back(r);
    }
    int q;
    cin>>q;
    while (q--)
    {
        int par;
        cin>>par;
        if (adj_list[par].empty())
        {
            cout<<-1<<endl;
            continue;
        }
        
        sort(adj_list[par].begin(),adj_list[par].end(),greater<int>());
        for(int x: adj_list[par])
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    


return 0;
}
