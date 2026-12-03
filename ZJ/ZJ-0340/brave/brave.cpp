// 已经 10:17 了，我好绝望
#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e5+5;
#define ll long long
int c, T, n, q, a[N], x[N], mx[N][20]; ll sa[N], ans[N];
struct grp{
    int l, r, f, i; ll b, t; 
    bool operator < (const grp &k) const{
        return r != k.r ? r < k.r : (l != k.l ? l > k.l : f < k.f);
    }
} qry[N]; /*priority_*/queue<grp> que;
inline bool chk(int l, int r, ll b, ll t){
    int k = r-l+1, logk = __lg(k);
    // cout << "chk [ " << mx[l][logk] << " " << mx[r-(1<<logk)+1][logk] << " " << b << " "
    //      << x[r] << " " << x[l-1] << " " << t << " ] ";
    if (max(mx[l][logk], mx[r-(1<<logk)+1][logk]) <= b && x[r]-x[l-1] <= t) return 1;
    return 0;
}
inline int getl(int l, ll &b, ll &t){
    if (l == 1) return l;
    // cout << "getl\n";
    int L = 1, R = l, mid, res = l;
    while (L <= R){
        mid = (L+R)/2;
        // cout << L << " " << R << " " << mid << " " << l << " ";
        bool flg = chk(mid, l, b, t);
        // cout << flg << "\n";
        if (flg) res = mid, R = mid-1;
        else L = mid+1;
    }
    if (res != l) b += sa[l-1]-sa[res-1], t -= (ll)x[l-1]-x[res-1];
    return res;
}
inline int getr(int r, ll &b, ll &t){
    // cout << "getr\n";
    if (r == n) return r;
    int L = r, R = n, mid, res = r;
    while (L <= R){
        mid = (L+R)/2;
        // cout << L << " " << R << " " << mid << " ";
        bool flg = chk(r, mid, b, t);
        // cout << flg << "\n";
        if (flg) res = mid, L = mid+1;
        else R = mid-1;
    }
    if (res != r) b += sa[res-1]-sa[r-1], t -= (ll)x[res-1]-x[r-1];
    return res;
}
signed main(){
    freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T; while (T--){
        cin >> n >> q; sa[0] = 0;
        for (int i = 1;  i<= n; i++) cin >> a[i], sa[i] = sa[i-1]+a[i], mx[i][0] = a[i];
        int logn = 1;
        for (int j = 1; (1<<j) <= n; j++, logn++) for (int i = 1; i+(1<<j)-1 <= n; i++)
            mx[i][j] = max(mx[i][j-1], mx[i+(1<<j-1)][j-1]);
        for (int i = 1; i <= n; i++) cin >> x[i];
        x[0] = x[1];
        for (int i = 1; i <= q; i++){
            int y; ll b, r; cin >> b >> y >> r;
            qry[i] = {y, y, 1, i, b, r}, ans[i] = b;
            int nxt = lower_bound(x + 1, x + n + 1, y) - x;
            // cout << i << " " << nxt << " " << x[nxt]-y << "\n";
            if (nxt < 1 || nxt > n || x[nxt]-y > qry[i].t) continue;
            if (qry[i].b >= a[nxt]) qry[i].l = qry[i].r = nxt, qry[i].b += a[nxt], qry[i].t -= x[nxt]-y;
            else{
                qry[i].f = -1, nxt--;
                if (!nxt || qry[i].b < a[nxt]) continue;
                qry[i].l = qry[i].r = nxt, qry[i].b += a[nxt], qry[i].t -= y-x[nxt];
            }
            // cout << qry[i].l << " " << qry[i].b << " " << qry[i].t << "\n";
            que.push(qry[i]);
        }
        while (!que.empty()){
            grp u = que.front(); que.pop();
            if (u.f > 0){
                int r = u.r; ll b = u.b, t = u.t; int nr = getr(r, b, t);
                while (r < nr && t > 0) r = nr, nr = getr(r, b, t);
                // cout << u.i << " " << u.f << " " << u.r << " " << r << " " << b << " " << t << "\n";
                if (r == n || u.r == r || t <= 0) ans[u.i] = b;
                else que.push({u.l, r, -1, u.i, b, t});
            } else {
                int l = u.l; ll b = u.b, t = u.t; int nl = getl(l, b, t);
                while (l < nl && t > 0) l = nl, nl = getl(l, b, t);
                // cout << u.i << " " << u.f << " " << u.l << " " << l << " " << b << " " << t << "\n";
                if (l == 1 || u.l == l || t <= 0) ans[u.i] = b;
                else que.push({l, u.r, 1, u.i, b, t});
            }
        }
        for (int i = 1; i <= q; i++) cout << ans[i] << " "; cout << "\n";
    }
    return 0;
}
// g++ -std=c++14 brave.cpp -o brave -O2
// 前缀和 优化 atk 的计算 / 离线