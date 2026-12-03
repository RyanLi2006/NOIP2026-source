#include<bits/stdc++.h>
using namespace std;
long long op, t, n, q, a[500010], x[500010], b, y, c, dir, p;
bool vis[500010];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> op >> t;
    while(t--){
        cin >> n >> q;
        map<long long, long long> mp;
        for(long long i = 1; i <= n; i++) cin >> a[i];
        for(long long i = 1; i <= n; i++){
            cin >> x[i];
            mp[x[i]] = i;
        }
        while(q--){
            cin >> b >> y >> c;
            dir = 1;
            memset(vis, 0, sizeof(vis));
            if(y > x[n]){
                cout << b << '\n';
                continue;
            }
            while(mp.find(y) == mp.end()) y += 1, c -= 1;
            p = mp[y];
            if(c > 0){
                if(vis[a[p]] || b >= a[p]){
                    if(!vis[a[p]]) vis[a[p]] = true, b += a[p];
                }
                else dir = 0 - dir;
            }
            while(c){
                p += dir, c -= abs(x[p] - x[p - dir]);
                if((dir == 1 && p > n) || (dir == -1 && p < 1) || c < 0) break;
                if(vis[p] || b >= a[p]){
                    if(!vis[p]) vis[a[p]] = true, b += a[p];
                }
                else dir = 0 - dir;
            }
            cout << b << " ";
        }
        cout << '\n';
    }

    return 0;
}
