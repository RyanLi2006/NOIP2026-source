#include<bits/stdc++.h>
using namespace std;
#define int long long

int c2, t, n, q, a[200005], x[200005], l[200005], r[200005], b[200005];

int findl(int x) {return l[x] = (l[x] == x ? x : findl(l[x]));}

int findr(int x) {return r[x] = (r[x] == x ? x : findr(r[x]));}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c2, &t);
	while(t--)
	{
		scanf("%lld %lld", &n, &q);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		if (c2 <= 9)
		{         
			while(q--)
			{
				for (int i = 0; i <= n + 1; i++) l[i] = i;
				for (int i = 0; i <= n + 1; i++) r[i] = i;
				int now, lr = 1, ans, time, last = 1;
				scanf("%lld %lld %lld", &ans, &now, &time);
				int pos = lower_bound(x + 1, x + n + 1, now) - x - 1;
				while(1)
				{
					int last2 = last;
					if (lr == 0)
					{
						int aa = findl(pos);                   
						if (aa == 0 || now - x[aa] > time) break;
						time -= now - x[aa];
						if (ans >= a[aa]) ans += a[aa], pos = aa - 1, lr = 0, r[aa - 1] = aa + 1, l[aa + 1] = aa - 1, last = 1;
						else pos = aa, lr = 1, last = 0;
						now = x[aa];
					}
					else
					{
						int aa = findr(pos + 1);
						if (aa == n + 1 || x[aa] - now > time) break;
						time -= x[aa] - now;
						if (ans >= a[aa]) ans += a[aa], pos = aa, lr = 1, r[aa - 1] = aa + 1, l[aa + 1] = aa - 1, last = 1;
						else pos = aa - 1, lr = 0, last = 0;
						now = x[aa];
					}
					if (last == 0 && last2 == 0) break;
				}
				printf("%lld ", ans);
			}
		}
		if (c2 >= 15 && c2 <= 17)
		{
			int aa = x[1];
			for (int i = n; i >= 1; i--) x[i] -= x[1];
			for (int i = 1; i <= n; i++) b[i] = a[i] + b[i - 1];
			for (int i = n; i >= 1; i--) a[i] -= b[i - 1];
			for (int i = 1; i <= n; i++) a[i] = max(a[i], a[i - 1]);
			while(q--)
			{
				int now, ans, time;
				scanf("%lld %lld %lld", &ans, &now, &time);
				time -= aa - now;
				int aa = upper_bound(x + 1, x + n + 1, time) - x - 1;
				int bb = upper_bound(a + 1, a + n + 1, ans) - a - 1;
				ans += b[min(aa, bb)];
				printf("%lld ", ans);
			}
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;               
}