#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5 + 5;

int c, t, n, q, a[N], x[N], b, y;
ll pre[N], tx;

struct ST{
    ll d1[20][N], d2[20][N];
    int lg[N];
    void init(){
        for(int i = 1; i <= n; i++) d1[0][i + 1] = a[i + 1] - pre[i], d2[0][i - 1] = a[i - 1] + pre[i - 1];
        for(int k = 1; k <= 18; k++) for(int i = 1; i + (1 << k) - 1 <= n; i++) d1[k][i] = max(d1[k - 1][i], d1[k - 1][i + (1 << (k - 1))]);
        for(int k = 1; k <= 18; k++) for(int i = (1 << k); i <= n; i++) d2[k][i] = max(d2[k - 1][i], d2[k - 1][i - (1 << (k - 1))]);
        for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
    }
    int query1(int x, ll sum){
        for(int k = lg[n - x + 1]; k >= 0; k--){
            if(x + (1 << k) - 1 > n) continue;
            if(sum >= d1[k][x]) x += (1 << k);
        }
        return x - 1;
    }
    int query2(int x, ll sum){
        for(int k = lg[x]; k >= 0; k--){
            if(x - (1 << k) + 1 < 1) continue;
            if(sum >= d2[k][x]) x -= (1 << k);
        }
        return x + 1;
    }
}st;

ll query(int l, int r, int xt, ll tx, int op, int cnt){
    while(1){
        if(tx <= 0 || cnt == 2) return xt + pre[r] - pre[l - 1];
        if(op == 1){
            if(r == n) return xt + pre[r] - pre[l - 1];
            int u = st.query1(r + 1, xt - pre[l - 1]);
            if(u == r){
                tx = tx - 2 * (x[r + 1] - x[r]) - (x[r] - x[l]), op = 2, cnt = cnt + 1;
                continue;
            }
            if(x[u] - x[r] > tx){
                int ut = upper_bound(x + 1, x + n + 1, x[r] + tx) - x - 1;
                return xt + pre[ut] - pre[l - 1];
            }
            if(u == n) return xt + pre[n] - pre[l - 1];
            tx = tx - (x[u] - x[r]), op = 1, cnt = 0, r = u;
            continue;
        }else{
            if(l == 1) return xt + pre[r] - pre[l - 1];
            int u = st.query2(l - 1, pre[r] + xt);
            if(u == l){
                tx = tx - 2 * (x[l] - x[l - 1]) - (x[r] - x[l]), op = 1, cnt = cnt + 1;
                continue;
            }
            if(x[l] - x[u] > tx){
                int ut = lower_bound(x + 1, x + n + 1, x[l] - tx) - x;
                return xt + pre[r] - pre[ut - 1];
            }
            if(u == 1) return xt + pre[r];
            tx = tx - (x[l] - x[u]), op = 2, cnt = 0, l = u;
            continue;
        }
    }
}

void solve(){
    cin >> n >> q, a[0] = a[n + 1] = 0;
    for(int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    st.init();
    for(int i = 1, l, r; i <= q; i++){
        cin >> b >> y >> tx;
        l = lower_bound(x + 1, x + n + 1, y) - x, r = l - 1;
        ll res = 0;
        if(a[r + 1] > b && a[l - 1] > b){
            res = b;
        }else if(a[r + 1] <= b){
            ll w = x[r + 1] - y;
            if(r < n && tx >= w) res = query(l, r + 1, b, tx - w, 1, 0);
            else res = b;
        }else if(a[l - 1] <= b){
            ll w = 0ll + y - x[l - 1] + 2ll * (x[r + 1] - y);
            if(l > 1 && tx >= w) res = query(l - 1, r, b, tx - w, 2, 0);
            else res = b;
        }
        cout << res << ' ';
    }
    cout << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
