#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll kM = 5e5 + 10;
bool aa;
ll c, test, n, q, a[kM], x[kM], s[kM], st[2][22][kM], g[kM];
bool bb;
ll ma(ll x, ll y, ll o){
    if(x > y) swap(x, y);
    if(x == 0 || y > n) return 1e18;
    ll len = (y - x + 1);
    return max(st[o][g[len]][x], st[o][g[len]][y - (1 << g[len]) + 1]);
}
ll get(ll b, ll x, ll o){
    if(!o){
        ll l = x + 1, r = n + 1;
        while(l < r){
            ll mid = (l + r) >> 1;
            if(ma(x + 1, mid, o) <= b - s[x]) l = mid + 1;
            else r = mid;
        }
        return l;
    }else{
        ll l = 0, r = x - 1;
        while(l < r){
            ll mid = (l + r + 1) >> 1;
            if(ma(mid, x - 1, o) <= b + s[x - 1]) r = mid - 1;
            else l = mid;
        }
        return r;
    }
}
int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> test;
    while(test--){
        cin >> n >> q;
        g[0] = -1;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
            g[i] = g[i / 2] + 1;
            s[i] = s[i - 1] + a[i];
            st[0][0][i] = a[i] - s[i - 1];
            st[1][0][i] = a[i] + s[i];
        }
        for(int i = 1; i <= n; i++){
            cin >> x[i];
        }
        for(int j = 1; j <= 20; j++){
            for(int i = 1; i <= n - (1 << j) + 1; i++){
                st[0][j][i] = max(st[0][j - 1][i], st[0][j - 1][i + (1 << j - 1)]);
                st[1][j][i] = max(st[1][j - 1][i], st[1][j - 1][i + (1 << j - 1)]);
            }
        }
        x[0] = -1e18, x[n + 1] = 1e18;
        while(q--){
            ll b, y, r;
            cin >> b >> y >> r;
            ll rt = lower_bound(x + 0, x + 2 + n, y) - x;
            ll lt = rt - 1, o = 0, tot = 0; 
            while(1){
                ll llt = lt, rrt = rt;
                if(!o){
                    r -= abs(x[rt] - 1 - y);
                    y = x[rt] - 1;
                    if(r <= 0) break;
                    ll tt = rt;
                    rt = get(b, rt - 1, o);
                    if(r < abs(x[rt] - y)){
                        ll ttt = upper_bound(x + 0, x + 2 + n, r + y) - x;
                        b += s[ttt - 1] - s[tt - 1];
                        break;
                    }
                    b += s[rt - 1] - s[tt - 1];
                    r -= abs(x[rt] - y);
                    y = x[rt];
                }else{
                    r -= abs(x[lt] + 1 - y);
                    y = x[lt] + 1;
                    if(r <= 0) break;
                    ll tt = lt;
                    lt = get(b, lt + 1, o);
                    if(r < abs(y - x[lt])){
                        ll ttt = lower_bound(x + 0, x + 2 + n, y - r) - x;
                        b += s[tt] - s[max(ttt - 1, lt)];
                        break;
                    }
                    b += s[tt] - s[lt];
                    r -= abs(x[lt] - y);
                    y = x[lt];
                }
                if(llt == lt && rrt == rt) tot++;
                else tot = 0;
                if(tot > 1) break;
                o ^= 1;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}