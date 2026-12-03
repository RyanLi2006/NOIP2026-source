#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 2e5+5;
int C, T;
int n, q;
ll a[N], b[N], ans;
int u[N], v[N];
int w, r;

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> n >> q;
        ans = 1e18;
        for (int i = 1; i <= n; i++){
            cin >> a[i] >> b[i];
            ans = max(a[i], ans);
        }
        for (int i = 1; i < n; i++){
            cin >> u[i] >> v[i];
        }
        for (int i = 1; i <= q; i++){
            cin >> w >> r;
            cout << ans << '\n';
        }
    }

    return 0;
}
/*
bu hui xie
CCF orz orz orz
*/
