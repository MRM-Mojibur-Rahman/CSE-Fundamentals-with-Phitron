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
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->right = NULL;
        this->left = NULL;
    }
};
Node *create()
{
    int val;
    cin >> val;
    Node *root = new Node(val);
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *par = q.front();
        q.pop();
        int l, r;
        cin >> l >> r;
        if (l != -1)
        {
            par->left = new Node(l);
            q.push(par->left);
        }
        if (r != -1)
        {
            par->right = new Node(r);
            q.push(par->right);
        }
    }
    return root;
}
void treePrt(Node *root)
{

    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *par = q.front();
        q.pop();
        cout << par->val << " ";
        if (par->left)
        {
            q.push(par->left);
        }
        if (par->right)
        {
            q.push(par->right);
        }
    }
}
map<int, int> mp;
void ln(Node *root)
{
    if (!root)
    {
        return;
    }
    if (!root->left && !root->right)
    {
        mp[root->val]++;
    }
    ln(root->left);
    ln(root->right);
}
int main()
{
    Node *root = create();
    ln(root);
    pair<int, int> ans;
    ans.first = mp.begin()->first;
    ans.second = mp.begin()->second;
    for (auto it = mp.begin(); it != mp.end(); it++)
    {

        if (ans.first > it->first && ans.second > it->second)
        {
            ans.first = it->first;
            ans.second = it->second;
        }
        
    }
    cout<<ans.first<<endl;
    return 0;
}
