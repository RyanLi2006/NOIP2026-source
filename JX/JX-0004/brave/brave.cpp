#include <bits/stdc++.h>
#define fi first
#define se second
#define lc (p << 1)
#define rc ((p << 1) | 1)
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
const int N = 5e5 + 10, LG = 20;
const ll inf = 0x3f3f3f3f3f3f3f3f, MXA = 1e15;
ll n, q, a[N], x[N], preA[N];
int mxstp = 0;

ll getrk(ll val) {
    return (lower_bound(x, x + n + 2, val) - x);
}

struct SparseTable {
    ll st[LG][N];
    void init() {
        for(int j = 1; j < LG; j++) {
            for(int i = 0; i + (1 << j) - 1 <= n + 1; i++) {
                st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
            }
        }
    }
    ll query(int l, int r) {
        int lg = __lg(r - l + 1);
        return max(st[lg][l], st[lg][r - (1 << lg) + 1]);
    }
} ST1, ST2;

void work() {
    ll cur, oripos, tim; cin >> cur >> oripos >> tim;
    int p = getrk(oripos);
    if(tim < x[p] - oripos) {
        cout << cur << " ";
        return;
    }
    tim -= x[p] - oripos;
    int dir = 1;
    int lx = p - 1, rx = p;
    int stp = 0;
    while(1) {
        stp++;
        if(dir == 1) {
            int nxtp = p;

            // p -> nxtp
            int l = p, r = n + 1, mid;
            ll C = cur - preA[p - 1];
            while(l < r) {
                mid = (l + r) >> 1;
                if(ST1.query(p, mid) > C) r = mid;
                else l = mid + 1;
            }
            nxtp = l;

            if(p == nxtp && stp >= 3) break;
            if(tim < x[nxtp] - x[p]) {
                int topos = getrk(x[p] + tim + 1) - 1;
                cur += preA[topos] - preA[p - 1];
                break;
            }
            else cur += preA[nxtp - 1] - preA[p - 1];

            rx = nxtp;
            tim -= x[nxtp] - x[p];

            // rx -> lx
            if(tim < x[rx] - x[lx]) break;
            tim -= x[rx] - x[lx];
            p = lx;
        }
        else {
            int nxtp = p;
            // nxtp <- p

            int l = 0, r = p, mid;
            ll C = cur + preA[p];
            while(l < r) {
                mid = (l + r + 1) >> 1;
                if(ST2.query(mid, p) > C) l = mid;
                else r = mid - 1;
            }
            nxtp = l;
            
            if(p == nxtp && stp >= 3) break;
            if(tim < x[p] - x[nxtp]) {
                int topos = getrk(x[p] - tim);
                cur += preA[p] - preA[topos - 1];
                break;
            }
            else cur += preA[p] - preA[nxtp];

            lx = nxtp;
            tim -= x[p] - x[nxtp];

            // lx -> rx
            if(tim < x[rx] - x[lx]) break;
            tim -= x[rx] - x[lx];
            p = rx;
        }
        dir *= -1;
    }
    mxstp = max(mxstp, stp);
    cout << cur << " ";
}

void solve() {
    cin >> n >> q;

    a[0] = a[n + 1] = MXA;
    preA[0] = MXA;
    for(int i = 1; i <= n; i++) cin >> a[i];

    for(int i = 1; i <= n + 1; i++) preA[i] = preA[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];

    x[0] = -inf; x[n + 1] = inf;
    
    for(int i = 0; i <= n + 1; i++) {
        ST1.st[0][i] = a[i];
        if(i > 0) ST1.st[0][i] -= preA[i - 1];
    }
    for(int i = 0; i <= n + 1; i++) {
        ST2.st[0][i] = a[i] + preA[i];
    }
    ST1.init();
    ST2.init();

    while(q--) work();
    cout << "\n";
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    //cerr << "mxstp = " << mxstp << endl;
    return 0;
}