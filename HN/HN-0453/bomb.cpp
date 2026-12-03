#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 2e5 + 5;

int c_, n, q;
ll a[N], b[N];

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
    }
    for(int i = 1, u, v; i < n; i++) cin >> u >> v;
    while(q--){
        ll w, R;
        cin >> w >> R;
        if(w >= n){
            cout << "0 ";
            continue;
        }
        int l = w + 1, r = n;
        ll xl = 0, xr = 0, ans = 0;
        while(l <= r){
            if(l == r){
                ans += min(b[l], xl + xr + a[l]);
                break;
            }
            if(min(b[l], a[l] + xl) < min(b[r], a[r] + xr)){
                ans += min(b[l], a[l] + xl);
                xl = min(b[l], a[l] + xl);
                l++;
            }else{
                ans += min(b[r], a[r] + xr);
                xr = min(b[r], a[r] + xr);
                r--;
            }
        }
        ll ans2 = ans;
        ans = 0;
        l = n - w, r = n;
        xl = xr = 0;
        while(l <= r){
            if(l == r){
                ans += min(b[l], xl + xr + a[l]);
                break;
            }
            if(min(b[l], a[l] + xl) < min(b[r], a[r] + xr)){
                ans += min(b[l], a[l] + xl);
                xl = min(b[l], a[l] + xl);
                l++;
            }else{
                ans += min(b[r], a[r] + xr);
                xr = min(b[r], a[r] + xr);
                r--;
            }
        }
        cout << min(ans, ans2) << ' ';
    }
    cout << '\n';
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int T;
    cin >> c_ >> T;
    while(T--){
        solve();
    }
    return 0;
}