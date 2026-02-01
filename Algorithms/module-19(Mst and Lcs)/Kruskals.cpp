#include <bits/stdc++.h>
using namespace std;
vector<int>par(1005,-1);
vector<int>siz(1005,1);
class Edge
{
public:
    int a, b, c;
    Edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
bool cmp(Edge a, Edge b)
{
    return a.c < b.c;
}
int find(int a)
{
    if(par[a]==-1) return a;
    int itsPar = find(par[a]);
    par[a]=itsPar;
    return itsPar;
}
void dsu(int a , int b)
{
    int parA= find(a);
    int parB=find(b);
     if (siz[parA] > siz[parB])
    {
        par[parB] = parA;
        siz[parA] += siz[parB];
    }
    else
    {
        par[parA] = parB;
        siz[parB] += siz[parA];
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    vector<Edge> ed;
    for (int i = 0; i < e; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        ed.push_back(Edge(a, b, c));
    }
    sort(ed.begin(), ed.end(), cmp);
    int cost = 0;
    for (auto it : ed)
    {
        int p1 = find(it.a);
        int p2 = find(it.b);
        if (p1 != p2)
        {
            dsu(it.a, it.b);
            cost+=it.c;
        }
    }
    cout<<cost<<endl;

    return 0;
}
