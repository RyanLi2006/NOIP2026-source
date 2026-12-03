#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
long long c, T, a, b, x, y, g[N], num[N], cnt, ans;
void dfs(int k, long long val)
{
    if (k > cnt)
    {
        x = (a - 1) / val + 1, y = (b - 1) / val + 1;
        while (__gcd(x, y) != 1)
        {
            x++, y++;
        }
        ans = min(ans, val * x * y);
        return;
    }
    for (int i = 0;i <= num[k];i++)
    {
        dfs(k + 1, val);
        val *= g[k];
    }
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin  >> c >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a == b)
        {
			cout << a << "\n";
			continue;
		}
        if (a > b)
        {
            swap(a, b);
        }
        x = b - a;
        for (long long i = 2;i * i <= x;i++)
        {
            if (x % i == 0)
            {
                g[++cnt] = i;
                while (x % i == 0)
                {
                    x /= i;
                    num[cnt]++;
                }
            }
        }
        if (x > 1)
        {
            g[++cnt] = x;
            num[cnt] = 1;
        }
        ans = a * b;
        dfs(1, 1);
        cout << ans << "\n";
        for (int i = 1;i <= cnt;i++)
        {
            //cout << g[i] << " " << num[i] << "\n";
            g[i] = num[i] = 0;
        }
        cnt = 0;
    }
    return 0;
}
