#include <bits/stdc++.h>
using namespace std;
typedef vector<int> vin;
void devied(int l , int r , int v[])
{



    for (int i = l; i <= r; i++)
    {
       cout<<v[i]<<" ";
    }
    cout<<endl;
 
    if(l>=r) return;
    int mild = (l+r)/2;
    devied(l,mild,v);
    devied(mild+1,r,v);
      
}
int main()
{
int n;
cin>>n;
int v[n];
for (int i = 0; i < n; i++)
{
    cin>>v[i];
}

devied(0,n-1,v);


return 0;
}
