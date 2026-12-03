#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
int n, q, c, t, a[N], b[N], u[N], v[N];
void solve(){
    int w, r;
    for(int i = 1; i <= q; i++){
        cin >> w >> r;

    }
}
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> a[i] >> b[i];
        }
        for(int i = 1; i <= n - 1; i++){
            cin >> u[i] >> v[i];
        }
        solve();
    }
}
