#include <bits/stdc++.h>
using namespace std;
inline long long read()
{
	long long res = 0;
	char ch = getchar();
	bool tag = 0;
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') tag = 1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		res = (res << 3) + (res << 1) + ch - '0';
		ch = getchar();
	}
	if (tag) return -res;
	return res;
}
void write(long long x)
{
	if (x < 0)
	{
		x = -x;
		putchar('-');
	}
	if (x >= 10) write(x/10);
	putchar(x%10+'0');
}
const int N = 500005;
const int K = 21;
int op,T,n,q,a[N],x[N],b,y,d,w;
long long sum[N],ans,l,r,t;
long long b1[N][K],b2[N][K];
inline int query1(int l,int r,long long x)
{
	if (b1[l][0] > x) return l-1;
	int p = l;
	for (int i=w;i>=0;i--)
	{
		if (p+(1<<i) > r) continue;
		if (b1[p][i] <= x) p += (1<<i);
	}
	if (b1[p][0] > x) return p-1;
	return p;
}
inline int query2(int l,int r,long long x)
{
	if (b2[r][0] > x) return r+1;
	int p = r;
	for (int i=w;i>=0;i--)
	{
		if (p-(1<<i) < l) continue;
		if (b2[p-(1<<i)][i] <= x) p -= (1<<i);
	}
	if (b2[p][0] > x) return p+1;
	return p;
}
bool flag;
inline int calc()
{
	int p;
	if (t < 0) return 0;
	if (d == -1 && l == 1) return 0;
	if (d == 1 && r == n) return 0;
	if (d == 1)
	{
		p = query1(r+1,n,ans-sum[r]);
		if (p == r)
		{
			if (flag) return 0;
			flag = 1;
			t -= x[r+1] - y;
			y = x[r+1];
			return 1;
		}
		if (t - (x[p] - y) < 0)
		{
			int pos = r;
			for (int i=w;i>=0;i--)
			{
				if (pos+(1<<i) > p) continue;
				if (x[pos+(1<<i)]-y <= t) pos += (1<<i);
			}
			ans += sum[pos] - sum[r];
			r = p;
			return 0;
		}
		ans += sum[p] - sum[r];
		r = p;
		t -= (x[r+1] - y);
		y = x[r+1];
		if (r == n) return 0;
		return 1;
	}
	p = query2(1,l-1,ans+sum[l-1]);
	if (p >= l)
	{
		if (flag) return 0;
		flag = 1;
		return 1;
	}
	if (t - (y - x[p]) < 0)
	{
		int pos = l;
		for (int i=w;i>=0;i--)
		{
			if (pos-(1<<i) < p) continue;
			if (y-x[pos-(1<<i)] <= t) pos -= (1<<i);
		}
		ans += sum[l-1] - sum[pos-1];
		l = pos;
		return 0;
	}
	ans += sum[l-1] - sum[p-1];
	l = p;
	t -= (y - x[l-1]);
	y = x[l-1];
	if (l == 1) return 0;
	return 1;
}
void solve()
{
	n = read();
	q = read();
	for (int i=1;i<=n;i++)
	{
		a[i] = read();
		sum[i] = sum[i-1] + a[i];
		b1[i][0] = a[i] - sum[i-1];
		b2[i][0] = a[i] + sum[i];
	}
	w = 1;
	while ((1<<w) < n) ++ w;
	for (int j=1;j<=w;j++)
	{
		for (int i=1;i+(1<<j)<=n;i++)
		{
			b1[i][j] = max(b1[i][j-1],b1[i+(1<<(j-1))][j-1]);
			b2[i][j] = max(b2[i][j-1],b2[i+(1<<(j-1))][j-1]);
		}
	}
	for (int i=1;i<=n;i++)
		x[i] = read();
	while (q--)
	{
		flag = 0;
		b = read();
		y = read();
		t = read();
		ans = b;
		l = lower_bound(x+1,x+n+1,y) - x;
		r = l - 1;
		d = 1;
		while (calc()) d *= -1;
		write(ans);
		putchar(' ');
	}
	puts("");
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	op = read();
	T = read(); 
	while (T--) solve();
	return 0;
}
