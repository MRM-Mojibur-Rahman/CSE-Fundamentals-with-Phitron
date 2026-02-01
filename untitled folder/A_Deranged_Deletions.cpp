#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

int main() {
    int tc;
    cin >> tc;
    while(tc--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        vector<int> sort_v(v);
        sort(sort_v.begin(),sort_v.end());
        if(v == sort_v) cout << "NO" << endl;
        else {
            cout << "YES" << endl;
            queue<int> q;
            for(int i = 0; i < n; i++) {
                if(v[i] != sort_v[i]) q.push(v[i]);
            }

            cout << q.size() << endl;
            while(!q.empty()) {
                cout << q.front() << " ";
                q.pop();
            }

            cout << endl;
        }
    }
}