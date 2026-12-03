#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e5+10;
int n, q, a[N], b[N], w[N], r[N], vl[N];
vector<int> mp[N];

signed main(){
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for(int i = 1; i < n; i++){
            int u, v;
            cin >> u >> v;
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        for(int i = 1; i <= n; i++)
            cin >> w[i] >> r[i];
        if(c >= 15 && c <= 16){
            
            continue;
        }
    }
}