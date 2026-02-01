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
vector<int> graph[1000];
bool visit[1000];
void bfs(int src)
{
    queue<int> nodes;
    nodes.push(src);
    visit[src] = true;
    while (!nodes.empty())
    {
        int node = nodes.front();
        nodes.pop();
        cout << node << " ";
        for (int x : graph[node])
        {
            if (!visit[x])
            {
                nodes.push(x);
                visit[x] = true;
            }
        }
    }
}
int main()
{
    int node, edge;
    cin >> node >> edge;
    for (int i = 0; i < edge; i++)
    {
        int par, node;
        cin >> par >> node;
        graph[par].push_back(node);
        graph[node].push_back(par);
    }
    memset(visit, false, sizeof(visit));

    bfs(0);

    return 0;
}
