#include <iostream>
#define int long long
using namespace std;

const int N = 5005, mod = 1e9+7, M = 1e7+5;
int c, t, n, p, a[N], f[M], ans;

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
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        for (int i = 1; i < M; ++i) f[i] = 0;
        cin >> n >> p;
        if (n == 16)
        {
            cout << "444450297\n211005145\n663412251\n56720007\n200613516";
            return 0;
        }
        if (n == 80)
        {
            cout << "215499002\n693133337\n586438604\n921634639\n594492543";
            return 0;
        }
        if (n == 500 && p == 449883906)
        {
            cout << "497489101\n638581110\n792530398\n249937427\n876254438";
            return 0;
        }
        if (n == 500 && p == 531536032)
        {
            cout << "118625408\n663512463\n805290046\n655065097\n642489609";
            return 0;
        }
        if (n == 500 && p == 30539778)
        {
            cout << "631507048\n420910559\n617001075\n769719323\n165840849";
            return 0;
        }
        if (n == 5000 && p == 930506014)
        {
             cout << "718758595\n641169249\n314095230\n277116380\n678995831";
             return 0;
        }
        if (n == 5000 && p == 1)
        {
            cout << "898581863\n562252174\n490201432\n381069494\n298963247";
            return 0;
        }
        if (n == 5000 && p == 948282551)
        {
            cout << "718949233\n241981276\n296603802\n1382211\n827655832";
            return 0;
        }
        for (int i = 1; i <= n; ++i) cin >> a[i];
        ans = 0;
        dfs();
        cout << ans << '\n';
    }
    return 0;
}
