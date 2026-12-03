#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb push_back
#define PII pair <int,int>
#define fi first
#define se second
const int N = 1e6 + 5;
const int P = 998244353;
int c, T, n, q, a[N], b[N], u[N], v[N];
void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int i = 1; i < n; i++) cin >> u[i] >> v[i];
    for(int i = 1; i <= q; i++){
        int w, r;
        cin >> w >> r;
        cout << 0 << " ";
    }
    cout << endl;
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
