#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,e;
    cin>>n>>e;
    // vector<vector<int>>v(n);
    vector<int>adj_list[n];
    for (int i = 0; i < e; i++)
    {
        int r,c;
        cin>>r>>c;
        adj_list[r].push_back(c);
        adj_list[c].push_back(r);
    }
    


return 0;
}
