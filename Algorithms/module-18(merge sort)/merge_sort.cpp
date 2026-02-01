#include <bits/stdc++.h>
using namespace std;
typedef vector<int> vin;
void conquer(int ab[], int l, int mid, int r)
{
    int n = mid - l + 1, m = r - mid;
    vector<int> a(n);
    int k = l;
    for (int i = 0; i < n; i++, k++)
    {
        a[i] = ab[k];
    }
    vector<int> b(m);
    for (int i = 0, k = mid + 1; i < m; i++, k++)
    {
        b[i] = ab[k];
    }
    int i = 0, j = 0, c = l;
    while (i < n && j < m)
    {
        if (a[i] >= b[j])
        {
            ab[c] = b[j];
            j++, c++;
        }
        else
        {
            ab[c] = a[i];
            i++, c++;
        }
    }
    for (; i < n; i++)
    {
        ab[c] = a[i];
        c++;
    }
    for (; j < m; j++)
    {
        ab[c] = b[j];
        c++;
    }
}
void devied(int l, int r, int v[])
{
    if (l >= r)
        return;
    int mild = (l + r) / 2;
    devied(l, mild, v);
    devied(mild + 1, r, v);
    conquer(v,l,mild,r);
}
int main()
{
    int n;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    devied(0, n - 1, v);
    for(int x: v)cout<<x<<" ";

    return 0;
}
