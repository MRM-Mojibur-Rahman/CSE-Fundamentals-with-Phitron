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
int r, c;
char gird[105][105];
int visit[105][105];
int level[105][105];


vector<pair<int,int>> tmove = {{1,0},{-1,0},{0,1},{0,-1}};
bool valid ( int i , int j){
    if (i<0||i>=r||j<0||j>=c)
    {
        return false;
    }
    return true;
    
}
void bfs(int srci,int srcj)
{
    queue<pair<int,int>>ele;
    ele.push({srci,srcj});
    level[srci][srcj]=0;
    visit[srci][srcj]=true;
   
    while (!ele.empty())
    {
        pair<int,int> ch = ele.front();
        
        ele.pop();
        for (int i = 0; i < 4; i++)
        {
            int ci = ch.first+tmove[i].first;
            int cj = ch.second+tmove[i].second;
            if (valid(ci,cj)&&!visit[ci][cj])
            {
                ele.push({ci,cj});
                visit[ci][cj]=true;
                level[ci][cj]=level[ch.first][ch.second]+1;
            }
            

        }
        
    }
    
}
int main()
{
    memset(visit,false,sizeof(visit));
    memset(level,-1,sizeof(level));

    cin >> r >> c;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> gird[i][j];
    int srci,srcj;
    cin>>srci>>srcj;
    bfs(srci,srcj);
    int dsti,dstj;
    cin>>dsti>>dstj;
 
    cout<<level[dsti][dstj]<<endl;

    return 0;
}
