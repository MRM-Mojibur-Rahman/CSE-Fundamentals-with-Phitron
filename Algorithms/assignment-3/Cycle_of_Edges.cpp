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
int parents[100001];
int siz[100001];
int find(int sr)
{
    if (parents[sr] == -1)
    {
        return sr;
    }

    int ans = find(parents[sr]);
    parents[sr] = ans;
    return ans;
}
void dsu(int a, int b)
{
    int l1 = find(a);
    int l2 = find(b);
    if (siz[l1] > siz[l2])
    {
        parents[l2] = l1;
        siz[l1] += siz[l2];
    }
    else
    {
        parents[l1] = l2;
        siz[l2] += siz[l1];
    }
}
int main()
{
    memset(parents, -1, sizeof(parents));
    memset(siz, 1, sizeof(siz));
    int n , e;
    cin>>n>>e;
    int outp=0;
    for (int i = 0; i < e; i++)
    {
        int a,b;
        cin>>a>>b;
        int le1= find(a);
        int le2=find(b);
        if (le1==le2)
        {
           outp++;
        }
        else
        dsu(a,b);
    }
    cout<<outp;
    

    return 0;
}
