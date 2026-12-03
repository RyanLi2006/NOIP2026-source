#include <bits/stdc++.h>
using namespace std;


#define int long long
#define CASE
#define filename "brave"
const int N = 1e6+5, LGN = 24, mod = 1e9+7;

#define File(name) freopen(name".in", "r", stdin),freopen(name".out", "w", stdout);ios::sync_with_stdio(false), cin.tie(0),cout.tie(0);
#define For(i,l,r) for (int i = l; i <= r; i++)
#define rFor(i,l,r) for (int i = r; i >= l; i--)

using ll = long long;
using pii = pair<int,int>;

#define endl '\n'
#define rg(c) c.begin(), c.end()
#define popcnt __builtin_popcount
#define lg __lg

void init();
void solve();

signed main() {
    //time_t beg = clock();
    File(filename);
    int t = 1;
#ifdef CASE
    cin >> t >> t;
#endif
    init();
    while (t--) solve();
    //cerr << (clock() - beg) * 1.0 / CLOCKS_PER_SEC<<endl;
    return 0;
}

int a[N], p[N], n;
int psum[N];

int rgsum(int l, int r) {
    if (l > r) return 0;
    int sl = 0, sr = psum[n];
    if (l > 0) sl= psum[l-1];
    if (r <= n) sr = psum[r];
    return sr-sl;
}

int mx[N][LGN];

void build() {
    For(i,1,n) mx[i][0] = a[i];
    For(j,1,LGN-1) {
        For(i,1,n-(1<<j)+1) {
            mx[i][j] = max(mx[i][j-1], mx[i+(1<<(j-1))][j-1]);
        }
    }
}

int qry(int l, int r) {
    if (r < l) return 0;
    int len = __lg(r-l+1);
    return max(mx[l][len], mx[r-(1<<len)+1][len]);
}

int qmxr(int cur, int b) {
    if (cur > n) return n+1;
    int l = cur, r = n;
    if (qry(l,r) < b) return n + 1;
    while (l < r) {
        int mid = (l+r)>>1;
        int v = qry(cur, mid);
        if (v >= b) {
            r = mid;
        } else {
            l = mid+1;
        }
    }
    return l;
}
int qmxl(int cur, int b) {
    if (cur == 0) return 0;
    int l = 1, r = cur;
    if (qry(l,r) < b) return 0;
    while (l < r) {
        int mid = (l+r+1)>>1;
        int v = qry(mid, cur);
        if (v >= b) {
            l = mid;
        } else {
            r = mid-1;
        }
    }
    return l;
}

void init() {}

bool vis[2*N][2];
pii stk[N];
int ns;

int att(int pos) {
    int i = lower_bound(p+1,p+n+1, pos)-p;
    int id = i * 2;
    if (p[i] != pos) id--;
    return id; 
}

void solve() {
    int q;
    cin >> n >> q;
    For(i,1,n) cin >> a[i];
    For(i,1,n) psum[i] = psum[i-1] + a[i];
    For(i,1,n) cin >> p[i];
    p[n+1] = 1e18;
    p[0] = -1e18;
    build();
    while (q--) {
        int b, pos, rt; cin >> b >> pos >> rt;
        int dir = 1, ll, lr = upper_bound(p+1,p+n+1,pos) - p, hll = -1,hlr = -1;
        ll = lr - 1;
        int k;
        while (k = att(pos), !vis[k][dir==1] && rt > 0) {
            if (hll != ll || hlr != lr) {
                while (ns) vis[stk[ns].first][stk[ns].second] = 0, ns--;
                hll= ll, hlr =lr;
            } else {
                vis[k][dir==1] = 1;
                stk[++ns] = {k, dir==1};
            }
            if (dir == 1) {
                int idx = qmxr(lr, b);
                int t = p[idx] - pos;
                if (t > rt) {
                    int act = upper_bound(p+1,p+n+1, pos + rt) -p-1;
                    b += rgsum(lr, act);
                    rt = 0;
                } else {
                    b += rgsum(lr, idx-1);
                    if (b >= a[idx]) b += a[idx], lr = idx+1;
                    else dir = -1, lr = idx;
                    pos = p[idx];
                    rt -= t;
                }
            } else {
                int idx = qmxl(ll, b);
                int t = pos - p[idx];
                if (t > rt) {
                    int act = lower_bound(p+1,p+n+1, pos - rt) - p;
                    b += rgsum(act, ll);
                    rt = 0;
                } else {
                    b += rgsum(idx+1, ll);
                    if (b >= a[idx]) b += a[idx], ll = idx-1;
                    else dir = 1, ll = idx;
                    pos = p[idx];
                    rt -= t;
                }
            }
        }
        while (ns) vis[stk[ns].first][stk[ns].second] = 0, ns--;
        cout << b << " ";
    }
    cout << endl;
}
// or ...