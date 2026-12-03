#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 5e5+5;

int C;
int n, q;
ll a[MAXN], s[MAXN];
ll x[MAXN];

inline void solveA()
{
    for(ll b, y, r; q--; )
    {
        scanf("%lld%lld%lld", &b, &y, &r);
        int cur = upper_bound(x + 1, x + n + 1, y) - x - 1;
        if(cur == n) { printf("%lld", b); if(q != 0) printf(" "); continue; }
        r -= x[cur+1]-y; cur++;
        if(r < 0) { printf("%lld", b); if(q != 0) printf(" "); continue; }
        int delta, lll, rrr;
        int lsl, lsr;
        if(b >= a[cur]) delta = 1, lll = cur-1, rrr = cur+1, b += a[cur];
        else delta = -1, lll = cur-1, rrr = cur;
        for(int cnt = 0; r >= 0; )
        {
            lsl = lll;
            lsr = rrr;
            if(delta == 1)
            {
                if(rrr == n+1) { printf("%lld", b); if(q != 0) printf(" "); break; }
                r -= x[rrr] - x[cur];
                if(r < 0) { printf("%lld", b); if(q != 0) printf(" "); break; }
                cur = rrr;
                if(b >= a[cur]) delta = 1, rrr++, b += a[cur];
                else delta = -1;

            }
            else
            {
                if(lll == 0) { printf("%lld", b); if(q != 0) printf(" "); break; }
                r -= x[cur] - x[lll];
                if(r < 0) { printf("%lld", b); if(q != 0) printf(" "); break; }
                cur = lll;
                if(b >= a[cur]) delta = -1, lll--, b += a[cur];
                else delta = 1;
            }
            if(lsl == lll && lsr == rrr)
            {
                cnt++;
            }
            else cnt = 0;
            if(cnt >= 5) { printf("%lld", b); if(q != 0) printf(" "); break; }
        }
    }
}

inline void solveC()
{
    for(int i = 1; i <= n; i++)
    {
        a[i] -= s[i-1];
        a[i] = max(a[i], a[i-1]);
    }
    for(ll b, y, r; q--; )
    {
        scanf("%lld%lld%lld", &b, &y, &r);
        int lr = upper_bound(x + 1, x + n + 1, y+r) - x-1;
        int lb = upper_bound(a + 1, a + n + 1, b) - a - 1;
        printf("%lld", b + s[min(lr, lb)]);
        if(q != 0) printf(" ");
    }
}

inline void solve()
{
    scanf("%d%d", &n, &q);
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), s[i] = s[i-1] + a[i];
    for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
    if(15 <= C && C <= 17)
    {
        solveC();
        return;
    }
    if((0 <= C && C <= 2) || (4 <= C && C <= 6))
    {
        solveA();
        return;
    }
    if(C == 3)
    {
        solveA();
        return;
    }
    if(7 <= C && C <= 9)
    {
        solveA();
        return;
    }
    if(10 <= C && C <= 12)
    {
        solveA();
        return;
    }
    solveA();
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T;
    scanf("%d%d", &C, &T);
    for(; T--; ) solve(), printf("\n");
    return 0;
}
/*
2 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
/*
1 1
6 6
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1
18 -359355226 1
18 -359355226 2
18 -359355226 1000000000000000
4 -359355232 529345296706271
381395091 -359355215 500234627173195
*/
/*
1 1
6 1
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1000000000000000
*/