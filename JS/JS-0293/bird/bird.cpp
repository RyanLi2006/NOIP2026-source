#include <iostream>
#define int long long
#define endl "\n"
using namespace std;
const int mod = 1e9 + 7;

int a[5005];
bool f[1000006];

int qpow(int a, int p)
{
    if (a == 1) return 1;
    int ans = 1;
    while (p > 0)
    {
        if (p & 1)
        {
            ans *= a;
            ans %= mod;
        }
        a *= a;
        a %= mod;
        p >>= 1;
    }
    return ans % mod;
}

int n, p;

void dfs(int s)
{
    f[s] = true;
    for (int x = 1; x <= n; x++)
    {
        for (int l = 1; l <= x; l++)
        {
            for (int r = x; r <= n; r++)
            {
                int tmp = s;
                for (int i = l; i <= r; i++)
                {
                    int cur = (s / qpow(n + 1, i - 1)) % (n + 1);
                    s -= qpow(n + 1, i - 1) * cur;
                    s += qpow(n + 1, i - 1) * x;
                }
                if (!f[s]) dfs(s);
                s = tmp;
            }
        }
    }
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < 1000006; i++) f[i] = false;
        if (n <= 6)
        {
            int status = 0;
            for (int i = 1; i <= n; i++) status += qpow(n + 1, i - 1) * a[i];
            dfs(status);
            int ans = 0;
            for (int x = 0; x < 1000006; x++)
            {
                if (f[x])
                {
                    int sum = 0;
                    for (int j = 0; j < n; j++)
                    {
                        sum += (x / qpow(n + 1, j)) % (n + 1);
                    }
                    ans += qpow(p, sum);
                    ans %= mod;
                }
            }
            cout << ans % mod << endl;
        }
    }
    return 0;
}
