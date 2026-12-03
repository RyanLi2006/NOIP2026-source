#include <bits/stdc++.h>
namespace FastIO{
	const int NN = 1<<20;
	char buf[NN], *p1, *p2;
	#define gt() (p1 == p2 && (p2 = (p1 = buf)+fread(buf, 1, NN, stdin), p1 == p2)? EOF:*p1++)
	template<typename type>
	void read(type &x)
	{
		x = 0;
		bool f = false;
		char c = gt();
		while(c < '0' || c > '9')
		{
			if(c == '-')
				f = true;
			c = gt();
		}
		while('0' <= c && c <= '9')
			x = x*10+(c^48), c = gt();
		if(f)
			x = -x;
	}
}
using FastIO::read;
using std::min;
using std::max;
const int N = 5e5+10;
int c, t, n, q, a[N], x[N];
long long sum_a[N];
struct tree{
	int mi1, mi2;
}tr[N<<2];
void build(int i, int l, int r)
{
	if(l == r)
	{
		tr[i].mi1 = tr[i].mi2 = a[l];
		return;
	}
	int mid = (l+r)>>1, ls = i<<1, rs = ls|1;
	build(ls, l, mid);
	build(rs, mid+1, r);
	tr[i].mi1 = max((long long)tr[ls].mi1, tr[rs].mi1-(sum_a[mid]-sum_a[l-1]));
	tr[i].mi2 = max(tr[ls].mi2-(sum_a[r]-sum_a[mid]), (long long)tr[rs].mi2);
}
int query1(int i, int l, int r, int ll, long long b)
{
	if(ll <= l && b >= tr[i].mi1)
		return r;
	if(l == r)
		return l-1;
	int mid = (l+r)>>1, ls = i<<1, rs = ls|1;
	if(ll <= mid)
	{
		int as = query1(ls, l, mid, ll, b);
		if(as == mid)
			as = query1(rs, mid+1, r, ll, b+sum_a[mid]-sum_a[max(l-1, ll-1)]);
		return as;
	}
	return query1(rs, mid+1, r, ll, b);
}
int query2(int i, int l, int r, int rr, long long b)
{
	if(r <= rr && b >= tr[i].mi2)
		return l;
	if(l == r)
		return r+1;
	int mid = (l+r)>>1, ls = i<<1, rs = ls|1;
	if(rr > mid)
	{
		int as = query2(rs, mid+1, r, rr, b);
		if(as == mid+1)
			as = query2(ls, l, mid, rr, b+sum_a[min(r, rr)]-sum_a[mid]);
		return as;
	}
	return query2(ls, l, mid, rr, b);
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c), read(t);
	while(t--)
	{
		read(n), read(q);
		for(int i = 1; i <= n; i++)
			read(a[i]), sum_a[i] = sum_a[i-1]+a[i];
		for(int i = 1; i <= n; i++)
			read(x[i]);
		build(1, 1, n);
		int y;
		long long b, tim;
		while(q--)
		{
			read(b), read(y), read(tim);
			bool flag = false;
			int way = 1, cnt = 0, l, r;
			for(int i = 1; i <= n; i++)
				if(y < x[i])
				{
					flag = true;
					l = i-1, r = i;
					if(x[i]-y <= tim)
					{
						tim -= (x[i]-y);
						y = i;
						if(b >= a[i])
							b += a[i], cnt = 0, r++;
						else
							way = -1, cnt++;
					}
					else
					{
						tim = 0;
						break;
					}
					break;
				}
			if(flag == false)
				tim = 0;
			while(tim)
			{
				if(cnt == 2)
					break;
				if(way == 1)
				{
					if(y == n || r > n || x[r]-x[y] > tim)
						break;
					int rr = query1(1, 1, n, r, b);
					if(rr == r-1)
					{
						tim -= x[r]-x[y];
						y = r;
						way = -1;
						cnt++;
					}
					else if(tim >= x[rr]-x[y])
					{
						tim -= x[rr]-x[y];
						b += sum_a[rr]-sum_a[r-1];
						y = rr;
						r = rr+1;
						cnt = 0;
						if(r > n || x[r]-x[y] > tim)
							break;
						tim -= x[r]-x[y];
						y = r;
						way = -1;
						cnt = 1;
					}
					else
					{
						int bl = r-1, br = n+1, mid;
						while(bl+1 < br)
						{
							mid = (bl+br)>>1;
							if(x[mid]-x[y] <= tim)
								bl = mid;
							else
								br = mid;
						}
						b += sum_a[bl]-sum_a[r-1];
						break;
					}
				}
				else
				{
					if(y == 1 || l < 1 || x[y]-x[l] > tim)
						break;
					int ll = query2(1, 1, n, l, b);
					if(ll == l+1)
					{
						tim -= x[y]-x[l];
						y = l;
						way = 1;
						cnt++;
					}
					else if(tim >= x[y]-x[ll])
					{
						tim -= x[y]-x[ll];
						b += sum_a[l]-sum_a[ll-1];
						y = ll;
						l = ll-1;
						cnt = 0;
						if(l < 1 || x[y]-x[l] > tim)
							break;
						tim -= x[y]-x[l];
						y = l;
						way = 1;
						cnt = 1;
					}
					else
					{
						int bl = ll-1, br = l+1, mid;
						while(bl+1 < br)
						{
							mid = (bl+br)>>1;
							if(x[y]-x[mid] <= tim)
								br = mid;
							else
								bl = mid;
						}
						b += sum_a[l]-sum_a[br-1];
						break;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
