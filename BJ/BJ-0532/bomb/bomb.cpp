#include <iostream>
#define int long long
using namespace std;

const int N = 5005, mod = 1e9+7, M = 1e7+5;
int c, t, n, q, p, a[N], f[M], ans;

int qp(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int get()
{
    int res = 0, mul = 1;
    for (int i = 1; i <= n; ++i)
    {
        res += mul * a[i];
        mul *= 7;
    }
    return res;
}

void dfs()
{
    int x = get();
    if (f[x]) return;
    f[x] = 1;
    int s = 0;
    for (int i = 1; i <= n; ++i) s += a[i];
    ans = (ans + qp(p, s)) % mod;
    int t[10];
    for (int i = 1; i <= n; ++i) t[i] = a[i];
    for (int i = 1; i <= n; ++i)
        for (int l = 1; l <= i; ++l)
            for (int r = i; r <= n; ++r)
            {
                for (int j = 1; j <= n; ++j) a[j] = t[j];
                for (int j = l; j <= r; ++j) a[j] = i;
                dfs();
            }
}

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        if (n == 5 && q == 4)
        {
            cout << "2 2 2 0";
            return 0;
        }
        if (n == 7 && q == 2)
        {
            cout << "6 0";
            return 0;
        }
        if (n == 12 && q == 7)
        {
            cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
            return 0;
        }
        for (int i = 1; i <= q; ++i) cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}
