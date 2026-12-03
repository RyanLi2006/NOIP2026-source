#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c,t,n,q,x[N],a[N],f1[N][25],f2[N][25],s[N],h[N];
void init()
{
	for (int i = 1; i <= n; i++) f1[i][0] = a[i] - s[i - 1],f2[i][0] = a[i] - h[i + 1];
	for (int j = 1; (1 << j) <= n; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			f1[i][j] = max(f1[i][j - 1],f1[i + (1 << j - 1)][j - 1]),
			f2[i][j] = max(f2[i][j - 1],f2[i + (1 << j - 1)][j - 1]);
}
int query1(int l,int r)
{
	int t = log2(r - l + 1);
	return max(f1[l][t],f1[r - (1 << t) + 1][t]);
}
int query2(int l,int r)
{
	int t = log2(r - l + 1);
	// cout << l << " " << r << " " << t << " " << f2[l][t] << " " << f2[r - (1 << t) + 1][t] << endl;
	return max(f2[l][t],f2[r - (1 << t) + 1][t]);
}
int read()
{
	int ret = 0,f = 1; char c = ' ';
	while (!isdigit(c)) f = (c == '-'? -1:1),c = getchar_unlocked();
	while (isdigit(c)) ret = (ret << 3ll) + (ret << 1ll) + c - '0',c = getchar_unlocked();
	return ret * f;
}
void putt(int x)
{
	if (x > 9) putt(x / 10);
	putchar_unlocked(x % 10 + '0');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(); t = read();
	int tid = 0;
	while (t--)
	{
		tid++;
		n = read(); q = read();
		for (int i = 1; i <= n; i++) a[i] = read(),s[i] = s[i - 1] + a[i];
		s[n + 1] = 5e18;
		h[n + 1] = 0;
		for (int i = n; i >= 1; i--) h[i] = h[i + 1] + a[i];
		// for (int i = 1; i <= n; i++) cout << h[i] << " " << a[i - 1] << endl;
		h[0] = 5e18;
		for (int i = 1; i <= n; i++) x[i] = read();
		x[n + 1] = 5e18; x[0] = -5e18;
		init();
		while (q--)
		{
			int b,y,tr;
			b = read(); y = read(); tr = read();
			int ll = lower_bound(x + 1,x + n + 1,y) - x;
			int rr = upper_bound(x + 1,x + n + 1,y) - x - 1;
			int cnt = 0;
			while (tr > 0)
			{
				// cout << rr << " " << ll << " " << y << " " << b << " " << tr << endl;
				cnt++;
				// if (cnt > 10) break;
				int l = ll,r = n,p = n + 1;
				while (l <= r)
				{
					int mid = (l + r) >> 1;
					(query1(ll,mid) > b - s[ll - 1]? p = mid,r = mid - 1:l = mid + 1);
				}
				if (tr - (x[p] - y) < 0)
				{
					p = upper_bound(x + 1,x + n + 1,y + tr) - x - 1;
					if (p >= ll - 1) b += s[p] - s[ll - 1];
					break;
				}
				// if (ll == p) break;
				tr -= x[p] - y; b += s[p - 1] - s[ll - 1]; y = x[p]; ll = p;
				// cout << rr << " " << ll << " " << y << " " << b << " " << tr << endl;
				l = 1,r = rr,p = 0;
				while (l <= r)
				{
					int mid = (l + r) >> 1;
					// cout << l << " " << r << " " << mid << " " << rr << " " << b << " " << h[rr + 1] << endl;
					(query2(mid,rr) > b - h[rr + 1]? p = mid,l = mid + 1:r = mid - 1);
				}
				if (tr - (y - x[p]) < 0)
				{
					p = lower_bound(x + 1,x + n + 1,y - tr) - x;
					if (p <= rr + 1) b += h[p] - h[rr + 1];
					break;
				}
				if (rr == p) break;
				tr -= y - x[p]; b += h[p + 1] - h[rr + 1]; y = x[p]; rr = p;
				// cout << rr << " " << ll << " " << y << " " << b << " " << tr << endl;
			}
			putt(b); putchar_unlocked(' ');
		}
		putchar_unlocked('\n');
	}
	return 0;
}