#include <bits/stdc++.h>
#define mid ((lef + rig) >> 1)
using namespace std;
const long long N = 500005;
long long gh, ff, c, t, n, q, b, y, r, a[N], x[N], f[N], k[N], rf[N], rk[N], le, ri, xx, ans;
long long maxn[N << 2], rmaxn[N << 2], m[N], rm[N], rjc[N << 2], jc[N << 2];
bool h;
char kl;
long long read()
{
	gh = 0;kl = getchar();ff = 1;
	while(!isdigit(kl))
	{
		if (kl == '-')
			ff = -ff;
		kl = getchar();
	}
	while(isdigit(kl))
	{
		gh =(gh << 3) + (gh << 1) + kl - '0';
		kl = getchar();
	}
	return ff * gh;
}
inline void write(long long x)
{
	if (x < 0)
		putchar('-'), x = -x;
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
}
inline void build(long long root, long long lef, long long rig)
{
	if (lef == rig)
	{
		jc[root] = maxn[root] = k[lef];
		return;
	}
	build(root << 1, lef, mid);
	build((root << 1) + 1, mid + 1, rig);
	jc[root] = maxn[root] = max(maxn[root << 1], maxn[(root << 1) + 1]);
	return;
}
inline void rbuild(long long root, long long lef, long long rig)
{
	if (lef == rig)
	{
		rjc[root] = rmaxn[root] = rk[lef];
		return;
	}
	rbuild(root << 1, lef, mid);
	rbuild((root << 1) + 1, mid + 1, rig);
	rjc[root] = rmaxn[root] = max(rmaxn[root << 1], rmaxn[(root << 1) + 1]);
	return;
}
inline void del(long long root, long long lef, long long rig, long long aa, long long bb)
{
	if (lef >= aa && rig <= bb)
	{
		maxn[root] = LONG_LONG_MIN;
		return;
	}
	if (mid >= aa)
		del(root << 1, lef, mid, aa, bb);
	if (mid < bb)
		del((root << 1) + 1, mid + 1, rig, aa, bb);
	maxn[root] = max(maxn[root << 1], maxn[(root << 1) + 1]);
	return;
}
inline void cop(long long root, long long lef, long long rig, long long aa, long long bb)
{
	if (lef >= aa && rig <= bb)
	{
		maxn[root] = jc[root];
		return;
	}
	if (mid >= aa)
		cop(root << 1, lef, mid, aa, bb);
	if (mid < bb)
		cop((root << 1) + 1, mid + 1, rig, aa, bb);
	maxn[root] = jc[root];
	return;
}
inline void rdel(long long root, long long lef, long long rig, long long aa, long long bb)
{
	if (lef >= aa && rig <= bb)
	{
		rmaxn[root] = LONG_LONG_MIN;
		return;
	}
	if (mid >= aa)
		rdel(root << 1, lef, mid, aa, bb);
	if (mid < bb)
		rdel((root << 1) + 1, mid + 1, rig, aa, bb);
	rmaxn[root] = max(rmaxn[root << 1], rmaxn[(root << 1) + 1]);
	return;
}
inline void rcop(long long root, long long lef, long long rig, long long aa, long long bb)
{
	if (lef >= aa && rig <= bb)
	{
		rmaxn[root] = rjc[root];
		return;
	}
	if (mid >= aa)
		rcop(root << 1, lef, mid, aa, bb);
	if (mid < bb)
		rcop((root << 1) + 1, mid + 1, rig, aa, bb);
	rmaxn[root] = rjc[root];
	return;
}
long long query(long long root, long long lef, long long rig, long long h)
{
	if (lef == rig)
		return lef;
	if (maxn[root << 1] > h)
		return query(root << 1, lef, mid, h);
	return query((root << 1) + 1, mid + 1, rig, h);
}
long long rquery(long long root, long long lef, long long rig, long long h)
{
	if (lef == rig)
		return lef;
	if (rmaxn[(root << 1) + 1] > h)
		return rquery((root << 1) + 1, mid + 1, rig, h);
	return rquery(root << 1, lef, mid, h);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read();
	t = read();
	while(t--)
	{
		n = read();
		q = read();
		f[0] = 0;
		k[0] = 0;
		a[0] = a[n + 1] = 0x3f3f3f3f3f3f3f3f;
		m[0] = rm[n + 1] = LONG_LONG_MIN;
		for (long long i = 1; i <= n; i++)
		{
			a[i] = read();
			f[i] = f[i - 1] + a[i];
			k[i] = a[i] - f[i - 1];
		}
		rf[n + 1] = 0;
		for (long long i = n; i > 0; i--)
		{
			rf[i] = rf[i + 1] + a[i];
			rk[i] = a[i] - rf[i + 1];
			rm[i] = max(rm[i + 1], k[i]);
		}
		for (long long i = 1; i <= n; i++)
		{
			m[i] = max(m[i - 1], rk[i]);
		}
		build(1, 1, n);
		rbuild(1, 1, n);
		for (long long i = 1; i <= n; i++)
			x[i] = read();
		while (q--)
		{
			b = read();
			y = read();
			r = read();
			le = ri = lower_bound(x + 1, x + 1 + n, y) - x;
			le--;
			h = true;
			while(r > 0)
			{
				if (a[le] > b && a[ri] > b)
					break;
				if (h)
				{
					if (rm[ri] + f[ri - 1] <= b)
					{
						xx = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
						b += max(f[xx] - f[ri - 1] ,0ll);
						break;
					}
					if (ri > 1)
						del(1, 1, n, 1, ri - 1);
					xx = query(1, 1, n, b - f[ri - 1]);
					if (ri > 1)
						cop(1, 1, n, 1, ri - 1);
					if (x[xx] - y > r)
					{
						xx = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
						b += max(f[xx] - f[ri - 1] ,0ll);
						break;
					}
					b += f[xx - 1] - f[ri - 1];
					ri = xx;
					r -= x[xx] - y;
					y = x[xx];
					h = false;
				}
				else
				{
					if (m[le] + rf[le + 1] <= b)
					{
						xx = lower_bound(x + 1, x + 1 + n, y - r) - x - 1;
						b += max(f[le] - f[xx], 0ll);
						break;
					}
					if (le < n)
						rdel(1, 1, n, le + 1, n);
					xx = rquery(1, 1, n, b - rf[le + 1]);
					if (le < n)
						rcop(1, 1, n, le + 1, n);
					
					if (y - x[xx] > r)
					{
						xx = lower_bound(x + 1, x + 1 + n, y - r) - x - 1;
						b += max(f[le] - f[xx], 0ll);
						break;
					}
					b += f[le] - f[xx];
					le = xx;
					r -= y - x[xx];
					y = x[xx];
					h = true;
				}
			}
			if (q > 0)
				write(b), putchar(' ');
			else
				write(b);
		}
		putchar('\n');
	}
	return 0;
}
