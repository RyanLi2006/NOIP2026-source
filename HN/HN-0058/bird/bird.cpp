#include<bits/stdc++.h>
using namespace std;
const int N = 200, p = 1e9 + 7;
long long T, n, s, a[N], b[N], f[N], cov[N][N], c[N], sum, ans;
long long _pow(long long a, long long b , long long sum = 1)
{
    while (b)
    {
        if (b & 1)
        {
            sum = sum * a % p;
        }
        a = a * a % p;
        b >>= 1;
    }
    return sum;
}
void dfs(int k)
{
    if (k > n)
    {
        for (int i = 1;i <= n;i++)
        {
            if (f[i])
            {
                if (f[b[i]] && b[i] != i && b[b[i]] == i)
                {
                    return;
                }
                for (int j = min(i + 0ll, b[i]);j <= max(i + 0ll, b[i]);j++)
                {
					cov[b[i]][0] = 1;
                    cov[b[i]][j] = 1;
                    c[j] = 1;
                }
            }
        }
        sum = 0;
        for (int i = 1;i <= n;i++)
        {
            sum += b[i];
            if ((f[i] && cov[b[i]][0] && !cov[i][b[i]]) || (!f[i] && c[i]))
            {
                return;
            }
        }
        ans += _pow(s, sum);
        for (int i = 1;i <= n;i++)
        {
            c[i] = 0;
            for (int j = 0;j <= n;j++)
            {
                cov[i][j] = 0;
            }
        }
        return;
    }
    for (int i = 0;i <= n;i++)
    {
        f[k] = 0;
        b[k] = i;
        if (i == a[k])
        {
            dfs(k + 1);
        }
        f[k] = 1;
        if (i)
        {
            dfs(k + 1);
        }
    }
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin  >> T >> T;
    while (T--)
    {
        cin >> n >> s;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        ans = 0;
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
