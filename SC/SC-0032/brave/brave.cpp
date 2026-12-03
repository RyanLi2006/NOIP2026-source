#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+4;
int c, n, q;
ll a[N], b[N];
namespace force{
    void solve(){
        while (q--){
            ll x, st, tim;
            cin >> x >> st >> tim;
            int k = lower_bound(b+1, b+1+n, st)-b;
            if (k==n+1||tim<b[k]-st) {cout << x << ' '; continue;}
            tim -= b[k]-st;
            int l = k-1, r = k, dir = 1, now = k;
            bool flag = 0;
            while (tim>=0){
                int tar = dir?r:l;
                if (tar>n||tar<1) break;
                ll tmp = abs(b[now]-b[tar]);
                if (tmp>tim) break;
                tim -= tmp, now = tar;
                if (x>=a[tar]) {
                    dir?++r:--l;
                    x += a[tar], flag = 0;
                }
                else {
                    if (flag) break;
                    dir ^= 1, flag = 1;
                }
            }
            cout << x << ' ';
        }
        cout << '\n';
    }
}
namespace solC{
    ll ans[N];
    int tot;
    struct node{
        int id;
        ll x, tim;
    }f[N], g[N];
    void solve(){
        tot = 0;
        for (int i=1;i<=q;++i) {
            ans[i] = 0;
            ll x, st, tim; cin >> x >> st >> tim;
            ll tmp = abs(st-b[1]);
            if (tim<tmp) ans[i] = x;
            else f[++tot] = {i, x, tim-tmp}, g[tot] = f[tot];
        }
        sort(f+1, f+1+tot, [&](const node &x, const node &y){
            return x.x<y.x;
        });
        sort(g+1, g+1+tot, [&](const node &x, const node &y){
            return x.tim<y.tim;
        });
        ll sum = 0;
        int j=1, k=1;
        for (int i=1;i<=n;++i){
            while (j<=tot&&f[j].x+sum<a[i]) {
                if (!ans[f[j].id]) ans[f[j].id] = f[j].x+sum;
                ++j;
            }
            while (k<=tot&&g[k].tim-(b[i]-b[1])<0) {
                if (!ans[g[k].id]) ans[g[k].id] = g[k].x+sum;
                ++k;
            }
            sum += a[i];
        }
        while (j<=tot) {
            if (!ans[f[j].id]) ans[f[j].id] = f[j].x + sum;
            ++j;
        }
        while (k<=tot) {
            if (!ans[f[k].id]) ans[f[k].id] = f[k].x + sum;
            ++k;
        }
        for (int i=1;i<=q;++i) cout << ans[i] << ' ';
        cout << '\n';
    }
}
void solve(){
    cin >> n >> q;
    for (int i=1;i<=n;++i) cin >> a[i];
    for (int i=1;i<=n;++i) cin >> b[i];
    if (15<=c&&c<=17) solC::solve();
    else force::solve();
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int t; cin >> c >> t;
    while (t--) solve();
    return 0;
}