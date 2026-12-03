#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long 
const int N = 5e5 + 5 ,inf = 1e17;
int n, q, a[N], s[N], x[N];
namespace subc{
    int st[__lg(N) + 5][N];
    inline int ask(int l, int r){
        int k = __lg(r - l + 1);
        return max(st[k][l], st[k][r - (1 << k) + 1]);
    }
    inline void solve(){
        cin >> n >> q; s[0] = 0;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++) cin >> x[i];
        for(int i=1;i<=n;i++) {
            s[i] = s[i - 1] + a[i];
            st[0][i] = a[i] - s[i - 1];
        }
        for(int j=1;(1<<j)<=n;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
        while(q--){
            int v, id, t; cin >> v >> id >> t;
            int l = 1, r = n, ans = 0;
            while(l <= r){
                int mid = (l + r) >> 1;
                if(ask(1, mid) <= v && x[mid] - id <= t) ans = mid, l = mid + 1;
                else r = mid - 1; 
            }
            cout << (v + s[ans]) << ' ';
        }
        cout << '\n';
    }
}
namespace baoli{
    int pre[N], suf[N];
    inline void del(int x){
        int l = pre[x], r = suf[x];
        suf[l] = r, pre[r] = l;
    }
    inline void solve(){
        cin >> n >> q; vector<int>g;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++) cin >> x[i];
        a[0] = a[n + 1] = inf;
        x[0] = -inf, x[n + 1] = inf;
        for(int i=1;i<=n;i++) pre[i] = i - 1, suf[i] = i + 1;
        while(q--){
            int v, id, t; cin >> v >> id >> t;
            int st = upper_bound(x + 1, x + n + 1, id) - x - 1;
            suf[0] = 1; pre[n + 1] = n;
            int turn = 1; g.clear();
            while(1){
                if(turn == 1){
                    if(x[suf[st]] - id <= t) {
                        if(a[suf[st]] <= v){
                            t -= x[suf[st]] - id; id = x[suf[st]];
                            v += a[suf[st]]; st = suf[st]; g.emplace_back(st);
                            del(st);
                        }else {
                            t -= x[suf[st]] - id; id = x[suf[st]];
                            st = suf[st];
                            turn ^= 1;
                            if(a[pre[st]] > v) break;
                        }
                    }else break;
                }else {
                    if(abs(x[pre[st]] - id) <= t) {
                        if(a[pre[st]] <= v){
                            t -= abs(x[pre[st]] - id); id = x[pre[st]];
                            v += a[pre[st]]; st = pre[st]; g.emplace_back(st);
                            del(st);
                        }else {
                            t -= abs(x[pre[st]] - id); id = x[pre[st]];
                            st = pre[st];
                            turn ^= 1;
                            if(a[suf[st]] > v) break;
                        }
                    }else break;
                }
            }
            cout << v << ' ';
            for(int k : g) {
                pre[k] = k - 1, suf[k] = k + 1;
                suf[k - 1] = k, pre[k + 1] = k;
            }
        }
        cout << '\n';
    }
}
namespace BIT{
    int t[N];
    inline int lowbit(int u){ return u & (-u); }
    inline void add(int u, int v){
        for(;u<=n;u+=lowbit(u)) t[u] += v;
    }
    inline int ask(int u){
        int res = 0;
        for(;u;u-=lowbit(u)) res += t[u];
        return res; 
    }
    inline int ask(int l, int r){ 
        if(l > r) return 0;
        return ask(r) - ask(l - 1); 
    }
    inline void clear(int len){
        for(int i=1;i<=len;i++) t[i] = 0;
    }
}
namespace subb{
    int pre[N], suf[N], a[N];
    inline void del(int x){
        int l = pre[x], r = suf[x];
        suf[l] = r, pre[r] = l;
    }
    inline void solve(){
        cin >> n >> q; int mx = 0;
        vector<int>g;
        BIT::clear(n);
        for(int i=1;i<=n;i++){
            cin >> a[i];
            mx = max(mx, a[i]);
            BIT::add(i, a[i]);
        }
        for(int i=1;i<=n;i++) cin >> x[i];
        a[0] = a[n + 1] = inf; x[0] = -inf, x[n + 1] = inf;
        for(int i=1;i<=n;i++) pre[i] = i - 1, suf[i] = i + 1;
        while(q--){
            int v, id, t; cin >> v >> id >> t;
            int st = upper_bound(x + 1, x + n + 1, id) - x - 1;
            suf[0] = 1; pre[n + 1] = n;
            int turn = 1; g.clear();
            while(1){
                if(turn == 1){
                    if(x[suf[st]] - id <= t) {
                        if(a[suf[st]] <= v){
                            t -= x[suf[st]] - id; id = x[suf[st]];
                            v += a[suf[st]]; st = suf[st]; g.emplace_back(st);
                            del(st);
                        }else {
                            t -= x[suf[st]] - id; id = x[suf[st]];
                            st = suf[st];
                            turn ^= 1;
                            if(a[pre[st]] > v) break;
                        }
                    }else break;
                }else {
                    if(abs(x[pre[st]] - id) <= t) {
                        if(a[pre[st]] <= v){
                            t -= abs(x[pre[st]] - id); id = x[pre[st]];
                            v += a[pre[st]]; st = pre[st]; g.emplace_back(st);
                            del(st);
                        }else {
                            t -= abs(x[pre[st]] - id); id = x[pre[st]];
                            st = pre[st];
                            turn ^= 1;
                            if(a[suf[st]] > v) break;
                        }
                    }else break;
                }
                if(v >= mx) break;
            }
            if(v < mx || t == 0){
                cout << v << ' ';
            }else {
                for(int k : g) BIT::add(k, -a[k]);
                if(turn == 1){
                    int l = st, r = n, res = st;
                    while(l <= r){
                        int mid = (l + r) >> 1;
                        if(abs(x[mid] - id) <= t) res = mid, l = mid + 1;
                        else r = mid - 1; 
                    }
                    v += BIT::ask(st + 1, res);
                }else {
                    int l = 1, r = st, res = st;
                    while(l <= r){
                        int mid = (l + r) >> 1;
                        if(abs(id - x[mid]) <= t) res = mid, r = mid - 1;
                        else l = mid + 1; 
                    }
                    v += BIT::ask(res, st - 1);
                }
                for(int k : g) BIT::add(k, a[k]);
                cout << v << ' ';
            }
            for(int k : g) {
                pre[k] = k - 1, suf[k] = k + 1;
                suf[k - 1] = k, pre[k + 1] = k;
            }
            suf[0] = 1; pre[n + 1] = n;

        }
        cout << '\n';
    }
}
signed main(){
    FILE("brave");
    cin.tie(nullptr) -> sync_with_stdio(false);
    int cid, T; cin >> cid >> T;
    while(T--) {
        if(cid >= 15 && cid <= 17) subc::solve();
        else if(cid >= 10 && cid <= 12) subb::solve();
        else baoli::solve();
    }
    return 0;
}