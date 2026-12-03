#include<bits/stdc++.h>
using namespace std;
using itn = int;
using ll = int64_t;
#define endl '\n'
#define file "chord"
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
ll check(int a, int b, int g)
{
    int d = g - a % g;
    if (d != g) a += d, b += d;
    return a*(ll)b/g;
}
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
        int a, b; read(a); read(b);
        if (a > b) swap(a, b);
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        ll ans = 2e18;
        int i, d = b - a;
        for (i=1; i*i<=d; i++)
            if (d % i == 0)
                ans = min(ans, min(check(a, b, i), check(a, b, d/i)));
        cout << ans << endl;
    }
}
