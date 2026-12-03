#include<bits/stdc++.h>
using namespace std;
using itn = int;
using ll = int64_t;
#define endl '\n'
#define file ""
#warning use fio
const int _MAXN = 1<<23;
char _val[_MAXN], *_st=_val, *_ed=_val;
inline char _getch(void)
{
    if (_st == _ed) _st = _val, _ed = _val + fread(_val, 1, _MAXN, stdin);
    return *(_st++);
}
template<typename T> inline void read(T &d)
{
    T x = 0; char ch;
    do ch = _getch(); while (isspace(ch));
    do x = x * 10 + ch - '0', ch = _getch(); while (isdigit(ch));
    d = x;
}
const int maxn = 200083;
ll a[maxn], b[maxn];
// struct E { int v, pre; } es[maxn*2];
// int hd[maxn];
vector<int> G[maxn];
void adde(int u, int v)
{
    // int cur = hd[u];
    // es[hd[u]=++hd[0]] = {v, cur};
    G[u].push_back(v);
}
const int maxm = 12;
bitset<maxm> pos[maxm+1][maxm+1];
int main(void)
{
    #ifndef NO_FREOPEN
    (void)!freopen(file ".in", "r", stdin);
    (void)!freopen(file ".out", "w", stdout);
    #endif
    cin.tie(nullptr)->sync_with_stdio(false);
    int c, t; read(c); read(t);
    while (t--)
    {
        int n, q; read(n); read(q);
        int i;
        // fill(hd, hd+n+1, 0);
        for (i=1; i<=n; i++) G[i].clear();
        for (i=1; i<=n; i++) { read(a[i]); read(b[i]); }
        for (i=1; i<n; i++)
        {
            int u, v; read(u); read(v);
            adde(u, v); adde(v, u);
        }
        while (q--)
        {
            int w, r; read(w); read(r);
            int rt;
            for (rt=1; rt<=n; rt++)
            {}
        }
    }
}
