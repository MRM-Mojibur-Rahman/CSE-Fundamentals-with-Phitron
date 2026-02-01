#include <bits/stdc++.h>


using namespace std;
int parents[1000];
int siz[1000];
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
    dsu(1, 2);
    for (int i = 0; i < 6; i++)
    {
        cout << i << " -----> " << parents[i] << endl;
    }

    return 0;
}
