#include<bits/stdc++.h>
using namespace std;
char graid[105][105];
bool vist[105][105];
int r, c;
vector<pair<int,int>>updown={{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int srci,int srcj)
{
    if(srci<0||srci>=r||srcj<0||srcj>=c) return false;
    return true;
}
void dfs(int srci,int srcj)
{
    cout<<srci<<" "<<srcj<<endl;
    vist[srci][srcj]=true;
    for (int i = 0; i < 4; i++)
    {
        int ci = srci+updown[i].first;
        int cj= srcj+updown[i].second;
        if (valid(ci,cj)==true && vist[ci][cj]==false)
        {
           dfs(ci,cj);
        }
        

    }
    
   
    
}
int main()
{   memset(vist,false,sizeof(vist));
    cin >> r >> c;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> graid[i][c];
   int srci,srcj;
   cin>>srci>>srcj;
   dfs(srci,srcj);

    return 0;
}
