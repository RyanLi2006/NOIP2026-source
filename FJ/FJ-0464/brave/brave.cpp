#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, LL> PII;
const LL N = 5e5 + 10, INF = 2e9;

LL a[N], x[N], sum[N];
struct query
{
	LL b, y, r, id, qid;
	
	bool operator < (const query &W) const {return y < W.y;}
}q[N];
LL stk[N], l[N], r[N];
LL agl[N], agr[N], res[N];

LL read()
{
	LL x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -f;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

void write(LL x)
{
	if (x < 0) {putchar('-'); x = -x;}
	if (x <= 9) {putchar(x + '0'); return;}
	write(x / 10); putchar(x % 10 + '0');
}

void solve()
{
	LL n = read(), Q = read();
	for (LL i = 1; i <= n; i ++ ) a[i] = read(), sum[i] = sum[i - 1] + a[i];
	for (LL i = 1; i <= n; i ++ ) x[i] = read();
	x[0] = -INF;
	for (LL i = 1; i <= Q; i ++ )
	{
		q[i].b = read(), q[i].y = read(), q[i].r = read();
		LL l = 0, r = n;
		while (l < r)
		{
			LL mid = (l + r + 1) >> 1;
			if (x[mid] < q[i].y) l = mid;
			else r = mid - 1;
		}
		q[i].id = l + 1, q[i].qid = i;
	}
	sort(q + 1, q + 1 + Q);
	LL tp = 0; l[0] = 0;
	for (LL i = 1; i <= n; i ++ )
	{
		while (tp && a[stk[tp]] + sum[stk[tp]] <= a[i] + sum[i]) tp -- ;
		if (!tp) l[i] = 0; else l[i] = stk[tp];
		stk[ ++ tp] = i;
	}
	tp = 0; r[n + 1] = n + 1;
	for (LL i = n; i; i -- )
	{
		while (tp && a[stk[tp]] - sum[stk[tp] - 1] <= a[i] - sum[i - 1]) tp -- ;
		if (!tp) r[i] = n + 1; else r[i] = stk[tp];
		stk[ ++ tp] = i;
	}
	x[0] = x[1], x[n + 1] = x[n];
	for (LL i = 1, j = 1; i <= n + 1; i ++ )
	{
		LL totr = 0, now = i;
		while (now <= n) agr[ ++ totr] = now, now = r[now];
		agr[totr + 1] = n + 1;
		LL totl = 0; now = i - 1;
		while (now > 0) agl[ ++ totl] = now, now = l[now];
		agl[totl + 1] = 0;
		while (j <= Q && q[j].id == i)
		{
			if (i == n + 1) {res[q[j].qid] = q[j].b, j ++ ; continue;}
			LL id1 = 1, id2 = 1, op = 1, t = q[j].r; now = q[j].b;
			t -= x[i] - q[j].y;
			while ((id1 <= totl || id2 <= totr) && t >= 0)
			{
				if (op == 1)
				{
					if (now >= a[agr[id2]])
					{
						if (x[agr[id2 + 1]] - x[agr[id2]] <= t)
						{
							now += sum[agr[id2 + 1] - 1] - sum[agr[id2] - 1], t -= x[agr[id2 + 1]] - x[agr[id2]], id2 ++ ;
							if (id2 > totr) break;
						}
						else
						{
							LL l = agr[id2], r = agr[id2 + 1] - 1;
							while (l < r)
							{
								LL mid = (l + r + 1) >> 1;
								if (x[mid] - x[agr[id2]] <= t) l = mid;
								else r = mid - 1;
							}
							now += sum[l] - sum[agr[id2] - 1], t -= x[l] - x[agr[id2]];
							break;
						}
					}
					else
					{
						if (id1 > totl) break;
						if (t < x[agr[id2]] - x[agl[id1]]) break;
						if (now < a[agl[id1]]) break;
						op = 0, t -= x[agr[id2]] - x[agl[id1]];
					}
				}
				else
				{
					if (now >= a[agl[id1]])
					{
						if (x[agl[id1]] - x[agl[id1 + 1]] <= t)
						{
							now += sum[agl[id1]] - sum[agl[id1 + 1]], t -= x[agl[id1]] - x[agl[id1 + 1]], id1 ++ ;
							if (id1 > totl) break;
						}
						else
						{
							LL l = agl[id1 + 1] + 1, r = agl[id1];
							while (l < r)
							{
								LL mid = (l + r) >> 1;
								if (x[agl[id1]] - x[mid] <= t) r = mid;
								else l = mid + 1;
							}
							now += sum[agl[id1]] - sum[l - 1], t -= x[agl[id1]] - x[l];
							break;
						}
					}
					else
					{
						if (id2 > totr) break;
						if (t < x[agr[id2]] - x[agl[id1]]) break;
						if (now < a[agr[id2]]) break;
						op = 1, t -= x[agr[id2]] - x[agl[id1]];
					}
				}
			}
			res[q[j].qid] = now, j ++ ;
		}
	}
	for (LL i = 1; i <= Q; i ++ )
	{
		write(res[i]);
		if (i < Q) putchar(' ');
	}
	putchar('\n');
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	LL C, T; scanf("%lld%lld", &C, &T);
	while (T -- ) solve();
	return 0;
}
