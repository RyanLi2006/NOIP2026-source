#include <bits/stdc++.h>
using namespace std;
#define il inline
#define gc getchar
typedef long long ll;
const int N = 5e5 + 10;
int a[N], lg[N], n, q;
ll s[N], s2[N], x[N];
ll f[2][N][20];
il ll ask(int i, int l, int r)
{
    int k = lg[r - l + 1];
    return max(f[i][l][k], f[i][r - (1 << k) + 1][k]);
}
il ll read()
{
    char ch = gc();
    int f = 1;
    while(ch < 48 || ch > 57) f = (ch == '-' ? -1 : f), ch = gc();
    ll x = 0;
    while(48 <= ch && ch <= 57)
    {
        x = (x << 1) + (x << 3) + ch - 48;
        ch = gc();
    }
    return x * f;
}
il void solve()
{
    n = read(), q = read();
    for(int i = 1;i <= n;++i)
    {
        a[i] = read();
        s[i] = s[i - 1] + a[i];
        if(i > 1) lg[i] = lg[i >> 1] + 1;
        f[0][i][0] = a[i] - s[i - 1];
    }
    for(int j = 1;j <= lg[n];++j)
        for(int i = 1;i + (1 << j) - 1 <= n;++i)
            f[0][i][j] = max(f[0][i][j - 1], f[0][i + (1 << j - 1)][j - 1]);
    s2[n + 1] = 0;
    for(int i = n;i >= 1;--i) s2[i] = s2[i + 1] + a[i], f[1][i][0] = a[i] - s2[i + 1];
    for(int j = 1;j <= lg[n];++j)
        for(int i = 1;i + (1 << j) - 1 <= n;++i)
            f[1][i][j] = max(f[1][i][j - 1], f[1][i + (1 << j - 1)][j - 1]);
    for(int i = 1;i <= n;++i) x[i] = read();
    while(q--)
    {
        ll b = read(), y = read(), R = read();
        if(y < x[1])
        {
            int l = 1, r = n;
            while(l < r)
            {
                int mid = (l + r + 1) >> 1;
                if(x[mid] - y <= R && b >= ask(0, 1, mid)) l = mid;
                else r = mid - 1;
            }
            if(x[l] - y <= R && b >= ask(0, 1, l)) cout << s[l] + b << " ";
            else cout << b << " ";
        }
        else if(y > x[n]) cout << b << " ";
        else
        {
            int l = 1, r = n;
            while(l < r)
            {
                int mid = (l + r) >> 1;
                if(y < x[mid]) r = mid;
                else l = mid + 1;
            }
            int i = l - 1, j = l, op = 0, cnt = 0;
            while(R >= 0)
            {
                if(!op)
                {
                    if(j > n || y > x[n]) break;
                    l = j, r = n;
                    while(l < r)
                    {
                        int mid = (l + r + 1) >> 1;
                        if(x[mid] - y <= R && b >= ask(0, j, mid) + s[j - 1]) l = mid;
                        else r = mid - 1;
                    }
                    if(x[l] - y <= R && b >= ask(0, j, l) + s[j - 1]) b += s[l] - s[j - 1], j = l + 1, cnt = 0, R = R - (x[l + 1] - y), y = x[l + 1];
                    else ++cnt, R = R - (x[l] - y), y = x[l];
                    if(j > n) break;
                }
                else
                {
                    if(i < 1 || y < x[1]) break;
                    l = 1, r = i;
                    while(l < r)
                    {
                        int mid = (l + r) >> 1;
                        if(y - x[mid] <= R && b >= ask(1, mid, i) + s2[i + 1]) r = mid;
                        else l = mid + 1;
                    }
                    if(y - x[l] <= R && b >= ask(1, l, i) + s2[i + 1]) b += s2[l] - s2[i + 1], i = l - 1, cnt = 0, R = R - (y - x[l - 1]), y = x[l - 1];
                    else ++cnt, R = R - (y - x[l]), y = x[l];
                    if(i < 1) break;
                }
                op ^= 1;
                if(cnt >= 2) break;
            }
            cout << b << " ";
        }
    }
    cout << "\n";
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c = read(), t = read();
    while(t--) solve();
    return 0;
}
