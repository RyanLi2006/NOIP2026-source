#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define rp(i, a) for(int i = 1; i <= (a); i++)
#define pr(i, a) for(int i = (a); i >= 1; i--)
#define go(i, x) for(auto i : x)
#define pb push_back
#define si(x) (int)x.size()
#define ll long long
#define ull unsigned long long
#define db double
#define ldb long double
using namespace std;
const ll Mod = 1000000007ll;
int C, T, n;
ll p;
namespace _1 {
    ll pw[40];
    bool vis[1000005];
    int a[10];
    void solve() {
        pw[0] = 1; rp(i, 39) pw[i] = pw[i - 1] * p % Mod;
        rep(i, 0, n - 1) cin >> a[i];
        int mx = 1; rp(i, n) mx *= 10;
        int st = 0; per(i, n - 1, 0) st = st * 10 + a[i];
        vis[st] = 1; queue<int> q; q.push(st); while(!q.empty()) {
            int x = q.front(); q.pop(); int t = x; //cout << "x = " << x << endl;
            vector<int> v; rep(i, 0, n - 1) {v.pb(t % 10); t /= 10;} //cout << "v = "; go(i, v) cout << i; cout << endl;
            rep(l, 0, n - 1) rep(r, l, n - 1) rep(k, l + 1, r + 1) {
                vector<int> nxt; rep(i, 0, n - 1) if(l <= i && i <= r) nxt.pb(k); else nxt.pb(v[i]);
                int nw = 0; per(i, n - 1, 0) nw = nw * 10 + nxt[i];
//                int nxt = 0; per(i, n - 1, 0) nxt = nxt * 10 + ((l <= i && i <= r) ? k : v[n - i]);
                if(!vis[nw]) {/*cout << "nxt = "; go(i, nxt) cout << i; cout << endl; cout << "nw = " << nw << endl;*/ vis[nw] = 1; q.push(nw);}
            }
        }
        ll ans = 0; rep(i, 0, mx) if(vis[i]) {
            int cnt = 0, t = i; while(t) {cnt += t % 10; t /= 10;}
            ans = (ans + pw[cnt]) % Mod;
            //cout << "can " << i << endl;
        }
        cout << ans << endl;
        rp(i, 39) pw[i] = 0;
        memset(vis, 0, sizeof(vis));
        rep(i, 0, n - 1) a[i] = 0;
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> n >> p;
        if(C <= 2) _1::solve();
    }
    return 0;
}
