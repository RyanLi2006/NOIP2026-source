#include <bits/stdc++.h>
#define For(i, j, k) for (long long i = j; i <= k; i ++)
#define Fro(i, k, j) for (long long i = k; i >= j; i --)
#define File(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout)
const long long mod = 1e9 + 7, N = 5e5 + 5;
using namespace std;
long long n, q, C;
struct node {long long x, a;} a[N];
long long lbf(long long x)
{
    long long l = 1, r = n, ans = 0;
    while (l <= r) 
    {
        long long mid = (l + r) / 2;
        if (a[mid].x <= x) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
bool visl[N], visr[N], defeated[N];
void baoli()
{
    cin >> n >> q;
    For (i, 1, n) cin >> a[i].a;
    For (i, 1, n) cin >> a[i].x;
    while (q --)
    {
        For (i, 1, n) visl[i] = visr[i] = defeated[i] = 0;
        long long b, y, r; cin >> b >> y >> r;
        long long x = lbf(y) + 1; r -= a[x].x - y;
        bool heading = 1;
        while (!(x < 1 || x > n || r < 0))
        {
            if (!defeated[x])
            {
                if (a[x].a > b) 
                {
                    if (heading) 
                    {
                        if (visr[x]) break;
                        visr[x] = 1;
                    }
                    else 
                    {
                        if (visl[x]) break;
                        visl[x] = 1;
                    }
                    heading = !heading;
                }
                else b += a[x].a, defeated[x] = 1;
            }
            if (heading) x ++, r -= a[x].x - a[x - 1].x;
            else x --, r -= a[x + 1].x - a[x].x;
        }
        cout << b << " ";
    }
    cout << "\n";
}
long long pre[N], premax[N];
long long num[N];
struct QUE {long long b, y, r, id;} que[N];
long long ans[N];
void subB()
{
    cin >> n >> q;
    For (i, 1, n) cin >> a[i].a, pre[i] = pre[i - 1] + a[i].a;
    For (i, 1, n) cin >> a[i].x;
    For (i, 1, n) num[i] = a[i].a - pre[i - 1];
    For (i, 1, q) cin >> que[i].b >> que[i].y >> que[i].r, que[i].id = i;
    sort(que + 1, que + q + 1, [](QUE x, QUE y){
        return x.b < y.b;
    });
    long long j = 1;
    For (i, 1, q)
    {
        long long b = que[i].b, len = que[i].y + que[i].r;
        while (num[j] <= b && j <= n) j ++;
        j --;
        ans[que[i].id] = b + pre[min(j, lbf(len))];
    }
    For (i, 1, q) cout << ans[i] << " ";
    cout << "\n";
}
void solve()
{
    if (15 <= C && C <= 17) subB();
    else baoli();
}
signed main()
{
	File("brave");
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long t; cin >> C >> t;
    while (t --) solve();
    return 0;
}
