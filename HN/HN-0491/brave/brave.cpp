#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct p{
    int a, x;
} m[500005];
int c, t, n, q;
unordered_map<int, int> mp;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        mp.clear();
        for(int i = 1; i <= n; i++) cin >> m[i].a;
        for(int i = 1; i <= n; i++) cin >> m[i].x;
        while(q--){
            for(int i = 1; i <= n; i++) mp[m[i].x] = m[i].a;
            ll b, y, r;
            cin >> b >> y >> r;
            int op = 1;
            while(r--){
                if(y > m[n].x && op == 1) break;
                if(y < m[1].x && op == -1) break;
                if(mp.count(y)){
                    if(mp[y] > b) op = -op;
                    else b += mp[y], mp[y] = 0;
                }
                y += op;
            }
            if(mp.count(y))
                if(mp[y] <= b) b += mp[y];
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
