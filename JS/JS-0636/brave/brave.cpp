#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
ll c, T, n, q;
ll a[N], x[N], cnt[N], nxt[N], pre[N], vis[N];

void calc(ll b, ll y, ll r, ll dir, ll fl){
    int fll = 1, k = 0;
    for(ll i = 1; i <= n; i++) nxt[i] = i+1, pre[i] = i-1;
    for(ll i = 1; i <= n; i++) cnt[i] = 0, vis[i] = 0;
    while(r >= 0){
        if(dir == 1){
            ll j = 0;
            if(fll) j = lower_bound(x+1, x+n+1, y) - x, fll = 0;
            else j = nxt[k];
            if(j > n) break;
            while(j <= n){
                if(x[j] - y > r) fl = 0;
                r -= x[j] - y, y = x[j], k = j;
                if(++cnt[j] > 2ll) fl = 0;
                if(!fl) break;
                if(b >= a[j])
                    b += a[j], nxt[pre[j]] = nxt[j], pre[nxt[j]] = pre[j], j = nxt[j], vis[j] = 1;
                else {
                    dir = 2ll; break;
                }
            }
            if(j > n || fl == 0) break;
        } else{
            ll j = pre[k];
            if(j < 1) break;
            while(j > 0){
                if(y - x[j] > r) fl = 0;
                r -= y - x[j], y = x[j], k = j;
                if(++cnt[j] > 2) fl = 0;
                if(fl == 0) break;
                if(b >= a[j])
                    b += a[j], nxt[pre[j]] = nxt[j], pre[nxt[j]] = pre[j], j = pre[j], vis[j] = 1;
                else {
                    dir = 1ll; break;
                }
            }
            if(j < 1ll || fl == 0) break;
        }
    }
    cout << b << " ";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    if(c <= 9){
        while(T--){
            cin >> n >> q;
            for(ll i = 1; i <= n; i++) cin >> a[i];
            for(ll i = 1; i <= n; i++) cin >> x[i];
            for(ll i = 1, b, y, r, dir, fl; i <= q; i++){
                cin >> b >> y >> r;
                calc(b, y, r, 1ll, 1ll);
            }
            cout << "\n";
        }
    } else if(c >= 15 && c<=17){
        while(T--){
            cin >> n >> q;
            for(ll i = 1; i <= n; i++) cin >> a[i];
            for(ll i = 1; i <= n; i++) cin >> x[i];
            pre[0] = 0;
            for(ll i = 1; i <= n; i++) cnt[i] = max(a[i], cnt[i-1]);
            for(ll i = 1; i <= n; i++) pre[i] = pre[i-1] + a[i];
            for(ll i = 1; i <= n; i++) vis[i] = cnt[i] - pre[i-1];
            vis[0] = -1e12;
            for(ll i = 1; i <= n; i++) vis[i] = max(vis[i-1], vis[i]);
            for(ll i = 1; i <= q; i++){
                ll b,y,r;
                cin >> b >> y >> r;
                ll k = upper_bound(vis+1, vis+n+1, b) - vis;
                if(k > n) k = n;
                else k = k-1;
                ll t = upper_bound(x+1, x+n+1, y+r) - x;
                if(t > n) t = n;
                else t = t-1;
                cout << b + pre[min(k,t)] << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}

