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
const long long INF = 1e15;
class Edge
{
public:
    long long a, b, c;
    Edge(long long a, long long b, long long c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
long long n, e;
long long dis[10000];
vector<Edge> edges;

void bellman_ford(int s)
{
    dis[s]=0;
    for (int i = 1; i < n; i++)
    {
        for (auto it : edges)
        {
            if (dis[it.a] != INF && dis[it.a] + it.c < dis[it.b])
            {
                dis[it.b] = dis[it.a] + it.c;
            }
        }
    }
}
bool cycle()
{
    for (auto it : edges)
        {
            if (dis[it.a] != INF && dis[it.a] + it.c < dis[it.b])
            {
              return true;
            }
        }
        return false;
}
int main()
{
    cin >> n >> e;
    for (int i = 1; i <= n; i++)
    {
        dis[i] = INF;
    }
  

    
    for (int i = 0; i < e; i++)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        edges.push_back(Edge(a, b, c));
    }
    int s, t;
    cin >> s >> t;
    bellman_ford(s);
    
    if (cycle())
    {
        cout << "Negative Cycle Detected" << endl;
        return 0;
    }
    
    while (t--)
    {
        long long  d;
        cin>>d;
        if(dis[d]!=INF)
        cout<<dis[d]<<endl;
        else   cout << "Not Possible\n";
    }

   

    return 0;
}
