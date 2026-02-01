#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin >> m;
    vector<int> b(m), ab(n + m);
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }
    int i = 0, j = 0, c = 0;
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
    for ( ; i < n; i++)
    {
        ab[c]=a[i];
        c++;
    }
    for ( ; j < m; j++)
    {
        ab[c]=b[j];
        c++;
    }
    for(int x:ab) cout<<x<<" ";
    
}