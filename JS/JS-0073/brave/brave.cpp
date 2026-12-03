#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int n, q;
const int maxn = 5e5 + 7;
const int maxlog = 19;
ll a[maxn], x[maxn];

struct sts{
    ll f[maxn][maxlog];
    int lg[maxn];
    void init(){
        lg[1] = 0;
        for(int i = 2; i <= n; ++i){
            lg[i] = lg[i >> 1] + 1;
        }
        for(int i = 1; i <= n; ++i){
            f[i][0] = a[i];
        }
        for(int j = 1; j <= lg[n]; ++j){
            for(int i = 1; i <= n - (1 << j) + 1; ++i){
                f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
            }
        }
    }

    ll query(int l, int r){
        int kl = lg[r - l + 1];
        return max(f[l][kl], f[r - (1 << kl) + 1][kl]);
    }

}st;


struct pres{
    ll pre[maxn];
    void init(){
        for(int i = 1; i <= n; ++i){
            pre[i] = pre[i - 1] + a[i];
        }
    }
    ll query(int l, int r){
        if(l > r){
            return 0;
        }
        return pre[r] - pre[l - 1];
    }
}pre;



ll dfs(int now, ll ltime, ll rn, int lx, int rx, bool ok){
    if(ok == 1){
        if(rx == n){
            return rn;
        }
        if(x[now + 1] - x[now] > ltime){
            return rn;
        }

        int l = now, r = n, mid;
        while(l < r){
            mid = (l + r + 1) >> 1;
            if(x[mid] - x[now] <= ltime){
                l = mid;
            }else{
                r = mid - 1;
            }
        }

        int ryou = l;

        if(ryou <= rx){
            return rn;
        }

        if(rn < a[rx + 1]){
            return dfs(rx + 1, ltime - (x[rx + 1] - x[now]), rn, lx, rx, 0);
        }

        l = rx, r = ryou;
        while(l < r){
            mid = (l + r + 1) >> 1;
            if(st.query(rx, mid) <= rn){
                l = mid;
            }else{
                r = mid - 1;
            }
        }

        if(l == rx){
            return rn;
        }

        ltime -= (x[l] - x[now]);
        return dfs(l, ltime, rn + pre.query(rx + 1, l), lx, l, 1);

    }



        if(lx == 1){
            return rn;
        }


        if(x[now] - x[now - 1] > ltime){
            return rn;
        }

        int l = 1, r = now, mid;

    while(l < r){
        mid = (l + r) >> 1;
        if(x[now] - x[mid] <= ltime){
            r = mid;
        }else{
            l = mid + 1;
        }
    }


    int rzuo = l;

    if(rzuo >= lx){
        return rn;
    }


    if(rn < a[lx - 1]){
        return dfs(lx - 1, ltime - (x[now] - x[lx - 1]), rn, lx, rx, 1);
    }


    l = rzuo, r = lx;
    while(l < r){
        mid = (l + r) >> 1;
        if(st.query(mid, lx) <= rn){
            r = mid;
        }else{
            l = mid + 1;
        }
    }

    if(l == rn){
        return rn;
    }

    ltime -= x[now] - x[l];
    return dfs(l, ltime, rn + pre.query(l, lx - 1), l, rx, 0);
}


void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
    }
    for(int i = 1; i <= n; ++i){
        cin >> x[i];
    }
    st.init();
    pre.init();
    for(int i = 1; i <= q; ++i){
        ll b, y, r;
        cin >> b >> y >> r;
        if(y > x[n]){
            cout << b << ' ';
            continue;
        }
        int idx = upper_bound(x + 1, x + n + 1, y) - x;
        if(x[idx] - y > r){
            cout << b << ' ';
            continue;
        }
        r -= x[idx] - y;
        if(a[idx] <= b){
            b += a[idx];
            cout << dfs(idx, r, b, idx, idx, 1) << ' ';
            continue;
        }else{
            if(idx == 1){
                cout << b << ' ';
                continue;
            }else{
                if(a[idx - 1] > b){
                    cout << b << ' ';
                    continue;
                }
                if(x[idx] - x[idx - 1] > r){
                    cout << b << ' ';
                    continue;
                }
                r -= x[idx] - x[idx - 1];
                b += a[idx - 1];
                cout << dfs(idx - 1, r, b, idx - 1, idx - 1, 0) << ' ';
                continue;
            }
        }

    }
    cout << endl;
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t --){
        solve();
    }
    return 0;
}
