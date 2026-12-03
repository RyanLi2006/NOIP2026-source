#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("brave.in", "r", stdin); freopen ("brave.out", "w", stdout);
#define ull unsigned long long
using namespace std;
const ll N = 5e5 + 5, inf = 1e18;
const ll mod = 998244353LL; 

ll a[N], x[N], pre[N];
int n, q;

struct Node {
    ll dif = 0LL;
    pair <ll, int> d[N];
    vector <pair <ll, int> > vec[N];
    int siz = 0;
    void insert (ll v, int pos) {

        while (siz > 0 && d[siz - 1].first <= v + dif) {
            vec[pos].push_back (d[siz - 1]);
            -- siz;
        }
        d[siz] = make_pair (v + dif, pos); ++ siz;
        d[siz] = make_pair (0LL, -1);
    }
    void add (ll x) {dif += x;}
    int query (ll x) {
        x += dif;
        int L = 0, R = siz - 1, res = siz;
        // F (i, 0, siz) cerr << d[i].first - dif << ' ' << d[i].second << '\n';
        // cerr << x + dif << '\n';
        while (L <= R) {
            int m = (L + R) >> 1;
            if (x >= d[m].first) R = m - 1;
            else L = m + 1, res = m;
        }
        return d[res].second;
    }
    void remove () {
        assert (siz > 0);
        int p = d[siz - 1].second;
        -- siz;
        D (i, int (vec[p].size ()) - 1, 0) {
            d[siz] = vec[p][i];
            ++ siz;
        }
        d[siz] = make_pair (0LL, -1);
    }
    void init () {
        siz = 0;
        F (i, 1, n) vec[i].clear ();
    }
} st1, st2;

struct Info {
    int id;
    ll b, y, r, ans;
} qs[N];

void Main () {
    cin >> n >> q;
    st1.init (), st2.init ();
    st1.insert (inf, 0), st2.insert (inf, n + 1);
    x[0] = -inf, x[n + 1] = inf;

    F (i, 1, n) cin >> a[i];
    F (i, 1, n) pre[i] = pre[i - 1] + a[i];
    F (i, 1, n) cin >> x[i];
    F (i, 1, q) cin >> qs[i].b >> qs[i].y >> qs[i].r, qs[i].id = i;
    sort (qs + 1, qs + q + 1, [] (Info x, Info y) {return x.y < y.y;}) ;
    D (i, n, 1) {
        st2.add (a[i]);
        st2.insert (a[i], i);
    }
    // F (i, 0, st2.siz) cerr << st2.d[i].first << ' ' << st2.d[i].second << '\n';
    int now = 1;
    F (i, 1, q) {
        while (qs[i].y > x[now]) {
            st1.add (now);
            st1.insert (a[now], now);
            ++ now;
            st2.remove ();
            st2.add (- a[now]);
            // F (i, 0, st2.siz) cerr << st2.d[i].first << ' ' << st2.d[i].second << '\n';
        }
        int L = now, R = now - 1;
        int tg = 1;
        ll tim = 0LL, pos = qs[i].y, atk = qs[i].b;
        int lstL = -1, lstR = -1;
        for (; ;) {
            // cerr << i << ':' << ' ' << tg << ' ' << tim << ' ' << L << ' ' << R << ' ' << pos << ' ' << atk << '\n';
            if (tg) {
                // F (i, 0, st2.siz) cerr << st2.d[i].first << ' ' << st2.d[i].second << '\n';
                // cerr << atk + st2.dif << '\n';
                int w = st2.query (atk) - 1;
                // cerr << w << '\n';
                if (tim + x[w] - pos <= qs[i].r) {
                    R = max (R, w), atk = qs[i].b + pre[R] - pre[L - 1];
                    if (tim + x[w + 1] - pos < qs[i].r) tim += x[w + 1] - pos, pos = x[w + 1];
                    else break ;
                } else {
                    int _L = now, _R = w;
                    int res = -1;
                    while (_L <= _R) {
                        int m = (_L + _R) >> 1;
                        if (tim + x[m] - pos <= qs[i].r) res = m, _L = m + 1;
                        else _R = m - 1;
                    }
                    // cerr << _L << ' ' << _R << ' ' << res << '\n';
                    R = max (R, res); atk = qs[i].b + pre[R] - pre[L - 1];
                    break ;
                }
            } else {
                int w = st1.query (atk) + 1;
                // cerr << now << ':' << w << '\n';
                if (tim + pos - x[w] <= qs[i].r) {
                    L = min (L, w), atk = qs[i].b + pre[R] - pre[L - 1];
                    if (tim + pos - x[w - 1] < qs[i].r) tim += x[w - 1] - pos, pos = x[w - 1];
                    else break ;
                } else {
                    int _L = w, _R = now;
                    int res = n + 1;
                    while (_L <= _R) {
                        int m = (_L + _R) >> 1;
                        if (tim + pos - x[m] <= qs[i].r) res = m, _R = m - 1;
                        else _L = m + 1;
                    }
                    L = min (L, res); atk = qs[i].b + pre[R] - pre[L - 1];
                    break ;
                }
            }
            tg ^= 1;
            if (L == lstL && R == lstR) break ;
            lstL = L, lstR = R;
        }
        qs[i].ans = atk;
    }
    sort (qs + 1, qs + q + 1, [] (Info x, Info y) {return x.id < y.id;}) ;

    F (i, 1, q) cout << qs[i].ans << ' '; cout << '\n';
    // F (i, 0, st2.siz) cerr << st2.d[i].first << ' ' << st2.d[i].second << '\n';
}

int main () {
    int c, t;
    OPEN
    IOS
    cin >> c >> t;
    while (t --> 0) Main ();
    // cerr << (double) clock () / CLOCKS_PER_SEC << '\n';
}