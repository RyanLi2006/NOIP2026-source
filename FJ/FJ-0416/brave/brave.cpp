#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 5e5 + 5;
int n, q;

ll sl[N], sr[N], a[N], x[N];
int nxt[N], pre[N];
ll vl[N], vr[N];

// ll bf(ll b, int y, ll t)
// {
//     int u = lower_bound(x + 1, x + n + 1, y) - x;
//     int l = u, r = u - 1;
//     t += (y - x[u - 1]);
//     while(1)
//     {
//         bool o = 0;
//         while(r < n && (t -= x[r + 1] - x[r]) >= 0 && a[r + 1] <= b) b += a[r + 1], r ++, o = 1;
//         if(r == n || (t -= x[r + 1] - x[l]) < 0) return b;
//         while(l > 1 && (t -= x[l] - x[l - 1]) >= 0 && a[l - 1] <= b) b += a[l - 1], l --, o = 1;
//         if(l == 1 || (t -= x[r] - x[l - 1]) < 0) return b;
//         if(!o) return b;
//     }
// }

ll sol(ll b, int y, ll t)
{
    int u = lower_bound(x + 1, x + n + 1, y) - x;
    int l = u, r = u - 1;
    t += (y - x[u - 1]);
    // cerr << "!" << u << " " << y << " " << x[u] << endl;

    while(1)
    {
        bool o = 0;
        int p;
        
    
        if(r == n) return b;
        if(a[r] > b - a[r])
        {
            if(r < n && a[r + 1] <= b && x[r + 1] - x[r] <= t)
                t -= x[r + 1] - x[r], b += a[r + 1], r ++, o = 1;
            else goto skipR;
        }
        // while(r < n && (t -= x[r + 1] - x[r]) >= 0 && a[r + 1] <= b) b += a[r + 1], r ++, o = 1;
        #define chkR1 (x[nxt[r]] - x[r] <= t)
        #define chkR2 (a[nxt[r]] <= b + sl[nxt[r] - 1] - sl[r])
        while(r < n && chkR1 && chkR2)
            t -= x[nxt[r]] - x[r], b += sl[nxt[r]] - sl[r], r = nxt[r], o = 1;
        if(r == n) return b;
        
        p = 0;
        if(x[nxt[r] - 1] - x[r] <= t) p = nxt[r] - 1;    
        else p = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
        if(p != r) t -= x[p] - x[r], b += sl[p] - sl[r], r = p, o = 1;
    skipR:
        
        // cerr << l << " " << r << endl;
        if((t -= x[r + 1] - x[r] + x[r + 1] - x[l]) < 0) return b;

        if(l == 1) return b;
        if(a[l] > b - a[l])
        {
            if(l > 1 && a[l - 1] <= b && x[l] - x[l - 1] <= t)
                t -= x[l] - x[l - 1], b += a[l - 1], l --, o = 1;
            else goto skipL;
        }
        
        // while(l > 1 && (t -= x[l] - x[l - 1]) >= 0 && a[l - 1] <= b) b += a[l - 1], l --, o = 1;
        #define chkL1 (x[l] - x[pre[l]] <= t)
        #define chkL2 (a[pre[l]] <= b + sr[pre[l] + 1] - sr[l])
        while(l > 1 && chkL1 && chkL2)
            t -= x[l] - x[pre[l]], b += sr[pre[l]] - sr[l], l = pre[l], o = 1;
        if(l == 1) return b;

        p = 0;
        if(x[l] - x[pre[l] + 1] <= t) p = pre[l] + 1;
        else p = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
        if(p != l) t -= x[l] - x[p], b += sr[p] - sr[l], l = p, o = 1;
    skipL:

        if((t -= x[l] - x[l - 1] + x[r] - x[l - 1]) < 0) return b;
        
        // cerr << l << " " << r << endl;
        if(!o) return b;
    }
}

struct fastio {
    char buf[1 << 16], *S = buf, *T = buf;
    char gc() { return ((S == T) ? T = (S = buf) + fread(buf, 1, 1 << 16, stdin) : 0), (S == T ? EOF : *S++); }
    template<typename T>
    void read(T &x)
    {
        x = 0; bool f = 0;
        char c = gc();
        while(!isdigit(c)) f = c == '-', c = gc();
        while(isdigit(c)) x = x * 10 + c - '0', c = gc();
        if(f) x = -x;
    }
    template<typename T>
    fastio& operator>>(T& x) { read(x); return *this; }
} fin;

void solve()
{
    fin >> n >> q;
    rep(i, 1, n) fin >> a[i];
    rep(i, 1, n) fin >> x[i];

    x[0] = -1e18, x[n + 1] = 1e18;
    a[0] = a[n + 1] = 0;
    sl[0] = sr[n + 1] = 0;
    rep(i, 1, n + 1) sl[i] = sl[i - 1] + a[i];
    per(i, n, 0) sr[i] = sr[i + 1] + a[i];
    nxt[0] = 1, pre[n + 1] = n;
    
    stack<pair<int, ll>> s;
    rep(i, 1, n) vl[i] = a[i] - sl[i - 1], vr[i] = a[i] - sr[i + 1];
    vr[0] = a[0] - sr[1], vl[n + 1] = a[n + 1] - sl[n];

    per(i, n, 1)
    {
        while(s.size() && s.top().second <= vl[i]) s.pop();
        if(s.size()) nxt[i] = s.top().first;
        else nxt[i] = n + 1;
        s.push({i, vl[i]});
    }
    s = {};
    rep(i, 1, n)
    {
        while(s.size() && s.top().second <= vr[i]) s.pop();
        if(s.size()) pre[i] = s.top().first;
        else pre[i] = 0;
        s.push({i, vr[i]});
    }

    // rep(i, 1, n) cerr << pre[i] << " \n"[i == n];
    // rep(i, 1, n) cerr << nxt[i] << " \n"[i == n];

    while(q --)
    {
        int b, y; ll r;
        fin >> b >> y >> r;
        cout << sol(b, y, r) << " \n"[q == 0];
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c, t; fin >> c >> t;
    while(t --) solve();

    return 0;
}