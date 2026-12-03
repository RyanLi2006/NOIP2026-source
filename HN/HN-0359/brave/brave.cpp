#include <bits/stdc++.h>
#define int long long 
using namespace std;

template <typename T> void _p (T x) { cerr << x << ", "; }
template <typename T, typename ...R> void _p (T x, R ...r) { _p (x); _p (r...); }
template <typename ...R> void _p (const char *name, R ...r) { 
    cerr << name << ": "; _p (r...); cerr << endl;
}
template <typename T> void _r (const char *name, int n, T *a) {
    cerr << name << ": {";
    for (int i = 1 ; i <= n ; i ++) _p (a [i]);
    cerr << "}\n";
}
#define debug(...) _p (#__VA_ARGS__, __VA_ARGS__);
#define debua(a,n) _r (#a, n, a);
#define fi first 
#define se second
using pii = pair <int, int>;
const int N = 5e5, inf = 1e18, LOG = 30;
int c, n, Qcnt, a [N + 5], x [N + 5], sum [N + 5],
    b [N + 5], now [N + 5], l [N + 5], r [N + 5], t [N + 5];
struct cmp_byk {
    bool operator () (int i, int j) {
        return b [i] > b [j];
    }
};
struct cmp_byr {
    bool operator () (int i, int j) {
        return x [now [i]] + t [i] > x [now [j]] + t [j];
    }
};
vector <int> f [N + 5], g [N + 5];
struct delq {
    int vis [N + 5], siz;
    delq () { clear (); }
    priority_queue <int, vector <int>, cmp_byr> p;
    priority_queue <int, vector <int>, cmp_byk> q;
    void push (int x) { p. push (x); q. push (x); siz ++; }
    void pop (int x) { vis [x] = 1; siz --; }
    void balance () {
        // debug (p. size (), q. size ());
        // debug (vis [q. top ()], siz);
        while (q. size () && vis [q. top ()]) q. pop ();
        while (p. size () && vis [p. top ()]) p. pop ();
    }
    int top_r () { balance (); return p. top (); }
    int top_k () { balance (); return q. top (); }
    int size () {  return siz; }
    void clear () {
        siz = 0;
        while (p. size ()) p. pop ();
        while (q. size ()) q. pop ();
        fill (vis + 1, vis + Qcnt + 1, 0);
    }
} q;
int getsum (int x, int y) {
    if (x > y) return 0;
    assert (y <= n);
    return sum [y] - sum [x - 1];
}
void clear () {
    for (int i = 0 ; i <= n + 1 ; i ++) {
        sum [i] = 0; f [i]. clear (); g [i]. clear ();
    }
    for (int i = 0 ; i <= Qcnt + 1 ; i ++) {
        b [i] = now [i] = l [i] = r [i] = t [i] = x [i] = a [i] = 0;
    }
}
void Turn () {
    cin >> n >> Qcnt; clear ();
    for (int i = 1 ; i <= n ; i ++) cin >> a [i], sum [i] = sum [i - 1] + a [i];
    for (int i = 1 ; i <= n ; i ++) cin >> x [i];
    x [n + 1] = inf; x [0] = -inf;
    for (int i = 1 ; i <= Qcnt ; i ++) {
        int y;
        cin >> b [i] >> y >> t [i];
        int pos = lower_bound (x, x + n + 2, y) - x;
        // debug (i, pos);
        if (pos <= n && x [pos] - y <= t [i]) {
            now [i] = l [i] = r [i] = pos;
            t [i] -= x [pos] - y;
            f [pos]. push_back (i);
            // debug ("push", t [i], y, pos);
        }
    }
    for (int T = 0 ; T < (LOG << 1) ; T ++) {
        q. clear ();
        // debua (now, Qcnt);
        // debua (t, Qcnt);
        // debua (b, Qcnt);
        for (int i = 1 ; i <= n ; i ++) {
            for (auto p : f [i]) q. push (p);
            f [i]. clear ();
            while (q. size ()) {
                auto p = q. top_r (); 
                // debug (p, x [now [p]], t [p], x [i], i);
                if (x [i] - x [now [p]] <= t [p]) break ;
                q. pop (p);
                b [p] += getsum (r [p], i - 1);
                // debug (p, "timeout left");
            }
            while (q. size ()) {
                auto p = q. top_k ();
                if (b [p] >= a [i]) break ;
                q. pop (p);
                b [p] += getsum (r [p], i - 1);
                r [p] = i + 1;
                t [p] -= x [i] - x [now [p]];
                t [p] -= x [i] - x [i - 1];
                now [p] = i - 1;
                if (t [p] >= 0) g [i - 1]. push_back (p);
                // debug (p, "turn left");
                // debug (t [p]);
            }
            // debug (i);
        }
        while (q. size ()) {
            auto p = q. top_k (); q. pop (p);
            b [p] += getsum (r [p], n);
        }
        q. clear ();
        for (int i = n ; i >= 1 ; i --) {
            for (auto p : g [i]) q. push (p);
            g [i]. clear ();
            while (q. size ()) {
                auto p = q. top_r (); 
                // debug (x [now [p]], x [i], t [p]);
                if (x [now [p]] - x [i] <= t [p]) break ;
                q. pop (p);
                b [p] += getsum (i + 1, l [p] - 1);
                // debug (p, "timeout right");
            }
            while (q. size ()) {
                auto p = q. top_k ();
                if (b [p] >= a [i]) break ;
                q. pop (p);
                b [p] += getsum (i + 1, l [p] - 1);
                l [p] = i;
                t [p] -= x [now [p]] - x [i];
                t [p] -= x [i + 1] - x [i];
                now [p] = i + 1;
                if (t [p] >= 0) f [i + 1]. push_back (p);
                // debug (p, "turn right");
            }
        }
        while (q. size ()) {
            auto p = q. top_k (); q. pop (p);
            b [p] += getsum (1, l [p] - 1);
            // debug ("out of bound", p);
        }
    }
    for (int i = 1 ; i <= Qcnt ; i ++)
        cout << b [i] << " \n" [i == Qcnt];
    clear ();
}

int _; void Init () {
    ios :: sync_with_stdio (0); cin. tie (0); cout. tie (0);
    _ = 1;
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    cin >> c >> _;
}

    signed main () { Init ();
    while (_ --> 0) 
    Turn (); return 0; }