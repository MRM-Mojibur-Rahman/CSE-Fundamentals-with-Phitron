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
class Eadge
{
public:
    int a, b, c;
    Eadge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
vector<Eadge> eadge_list;
vector<int> dis(105, INT_MAX);
 int n, e;
void bellman_ford(int si)
{
    dis[si] = 0;
    for (int i = 0; i < n - 1; i++)
        for (auto ed : eadge_list)
        {
            if (dis[ed.a] != INT_MAX && dis[ed.a] + ed.c < dis[ed.b])
            {
                dis[ed.b] = dis[ed.a] + ed.c;
            }
        }
}
int main()
{
   
    cin >> n >> e;
    for (int i = 0; i < e; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        eadge_list.push_back(Eadge(a, b, c));
    }
    bellman_ford(0);
    for (int i = 0; i < n; i++)
    {
        cout<<i<<" ----> "<<dis[i]<<endl;
    }
    

    return 0;
}
