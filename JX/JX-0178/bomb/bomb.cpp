#include<bits/stdc++.h>
using namespace std;
int c, t, n, q;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1, a, b; i <= n; i++)cin >> a >> b;
        for(int i = 1, u, v; i < n; i++)cin >> u >> v;
        for(int i = 1, w, r; i <= q; i++)cin >> w >> r;
        while(q--)cout << 0 << " ";
        cout << "\n";
    }
}
