#include<bits/stdc++.h>
# define int long long
# define N 85
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define per(i, j, k) for (int i = j; i >= k; --i)
# define mod 1000000007
using namespace std;

int c, T, n, p, a[N], pp[N * N], sum[N * N], b[N];
int dp[N], sp[N], fin[N];
int tmp[N], ok[N], ss[N];
int solve(int x)
{
    int ans = 0;
    if (x == n + 1)
    {
        memset(ok, 0, sizeof(ok)); memset(ss, 0, sizeof(ss));
        rep(i, 1, n) if (a[i] != b[i]) ok[i] = true;
        while (true)
        {
            bool updd = 0;
            rep(i, 1, n) if (ok[i] && !ss[i])
            {
                updd = 1;
                rep(j, min(i, b[i]), max(i, b[i])) ok[j] = 1;
                ss[i] = 1;
            }
            if (!updd) break;
        }
        rep(i, 1, n) if (ok[i]) rep(j, i + 1, n) if (ok[j] && b[i] >= j && b[j] <= i) return 0;
        int sum = 0; rep(i, 1, n) sum += b[i];
        return pp[sum];
    }
    if (!a[x]) {b[x] = 0; ans += solve(x + 1);}
    rep(i, 1, n)
    {
        b[x] = i;
        bool nono = true;
        if (b[x] < x && b[x] != a[x]) rep(j, b[x], x - 1) if (a[j] != b[j] && b[j] >= x) {nono = false; break;}
        if (nono) ans += solve(x + 1);
    }
    return ans % mod;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	rep(t, 1, T)
	{
        cin >> n >> p;
        rep(i, 1, n) cin >> a[i];
        pp[0] = sum[0] = 1; rep(i, 1, n * n) pp[i] = pp[i - 1] * p % mod, sum[i] = sum[i - 1] * pp[i] % mod;
        cout << solve(1) << endl;
	}
	return 0; 
}
