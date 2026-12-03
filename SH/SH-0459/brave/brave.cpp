#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e5 + 9;
int c, t, n, q;
int a[N];
int x[N];
int LOG2[N];
LL sum[N], maxx[2][19][N];
LL query(int op, int l, int r)
{
    int k = LOG2[r - l + 1];
    return max(maxx[op][k][l], maxx[op][k][r - (1 << k) + 1]);
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
    for (int i = 2; i < N; i++)
        LOG2[i] = LOG2[i >> 1] + 1;
	while (t--)
	{
		int n, q;
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
        for (int i = 1; i <= n; i++)
            sum[i] = sum[i - 1] + a[i];
        for (int i = 1; i <= n; i++)
        {
            maxx[0][0][i] = a[i] - sum[i - 1];
            maxx[1][0][i] = a[i] - (sum[n] - sum[i]);
        }
        for (int ind = 0; ind <= 1; ind++)
        {
            for (int j = 1; j <= LOG2[n]; j++)
                for (int i = 1; i + (1 << j) <= n + 1; i++)
                    maxx[ind][j][i] = max(maxx[ind][j - 1][i], maxx[ind][j - 1][i + (1 << (j - 1))]);
        }
        while (q--)
        {
            LL b, tt;
            int y;
            scanf("%lld%d%lld", &b, &y, &tt);
            if (y > x[n] || tt < x[n] - y)
            {
                printf("%lld ", b);
                continue;
            }
            int r = lower_bound(x + 1, x + n + 1, y) - x;
            int l = r - 1;
            tt -= x[r] - y;
            while (true)
            {
                bool flag = true;
                int L = r, R = n;
                while (L <= R)
                {
                    int mid = (L + R) / 2;
                    if (query(0, r, mid) > b - sum[r - 1])
                        R = mid - 1;
                    else
                        L = mid + 1;
                }
                if (L > r)
                {
                    flag = false;
                    if (L > n || x[L] - x[r] >= tt)
                    {
                        int ind = upper_bound(x + r, x + n + 1, tt + x[r]) - x - 1;
                        b += sum[ind] - sum[r - 1];
                        break;
                    }
                    b += sum[L - 1] - sum[r - 1];
                    tt -= x[L] - x[r];
                    r = L;
                }
                tt -= x[r] - x[l];
                if (tt < 0)
                    break;
                L = 1, R = l;
                while (L <= R)
                {
                    int mid = (L + R) / 2;
                    if (query(1, mid, l) > b - (sum[n] - sum[l]))
                        L = mid + 1;
                    else
                        R = mid - 1;
                }
                if (R < l)
                {
                    flag = false;
                    if (R == 0 || x[l] - x[R] >= tt)
                    {
                        int ind = lower_bound(x + 1, x + l + 1, x[l] - tt) - x;
                        b += sum[l] - sum[ind - 1];
                        break;
                    }
                    b += sum[l] - sum[R];
                    tt -= x[l] - x[R];
                    l = R;
                }
                tt -= x[r] - x[l];
                if (tt < 0 || flag)
                    break;
            }
            printf("%lld ", b);
        }
        printf("\n");
	}
    return 0;
}

