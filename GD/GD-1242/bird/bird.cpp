#include <bits/stdc++.h>
using namespace std;
#define int long long
#define gc() getchar()
inline int rd()
{
    int res = 0, f = 1;
    signed c = gc();
    for(; !isdigit(c); c = gc()) if(c == '-') f = -1;
    for(; isdigit(c); c = gc()) res = res * 10 + (c ^ 48);
    return res * f;
}
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define urep(i, r, l) for(int i = (r); i >= (l); i--)
constexpr int mod = 1000000007, inf = 0x3f3f3f3f3f3f3f3f, _ = 200005;

int n, p;
int a[_];

int ans, pw[_];
array <int, 6> aa, b;
set <array <int, 6>> s; 
queue <array <int, 6> > q;

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = rd(), T = rd();
    while(T--)
    {
        n = rd(), p = rd();
        pw[0] = 1;
        rep(i, 1, n) a[i] = rd();
        if(c <= 2 || 1)
        {
            rep(i, 1, n*n) pw[i] = pw[i-1] * p % mod;
            s.clear(); ans = 0;
            rep(i, 1, n) aa[i-1] = a[i]; q.push(aa); s.insert(aa);
            int sum;
            while(q.size())
            {
                aa = q.front(), q.pop();    
                sum = 0;
                rep(i, 1, n) sum = sum + aa[i-1]; 
                ans = (ans + pw[sum]); if(ans >= mod) ans -= mod;
                rep(x, 1, n) rep(l, 1, x) rep(r, x, n)
                {
                    b = aa;
                    rep(i, l, r) b[i-1] = x;
                    if(s.find(b) == s.end()) s.insert(b), q.push(b);
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}