#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
#define mid ((l+r)>>1)
#define L -510000000000000ll
#define R 510000000000000ll
using namespace std;

char *p1,*p2,in[100000];
#define gc() ((p1 == p2 && (p2 = (p1 = in) + fread(in,1,100000,stdin),p1 == p2)) ? EOF : *p1++)

void read(int &x)
{
	x = 0;
	char c = gc();
	bool f = 0;
	while (c < 48 || c > 57)
	{
		if (c == '-') f = 1;
		c = gc();
	}
	while (c >= 48 && c <= 57) x = (x << 1) + (x << 3) + c - 48,c = gc();
	if (f) x = -x;
	return;
}

void readll(long long &x)
{
	x = 0;
	char c = gc();
	bool f = 0;
	while (c < 48 || c > 57)
	{
		if (c == '-') f = 1;
		c = gc();
	}
	while (c >= 48 && c <= 57) x = (x << 1) + (x << 3) + c - 48,c = gc();
	if (f) x = -x;
	return;
}

void write(long long x)
{
	if (x / 10) write(x / 10);
	putchar(x % 10 + 48);
	return;
}

struct node1
{
	int x,l,r;
}tr1[26000000];

struct node2
{
	int x,l,r;
}tr2[26000000];

int C,T,n,q,m1,m2,y,t,a[500010],root1[500010],root2[500010];
long long x,z,b[500010],s[500010];

void update1(int rt1,int &rt2,long long l,long long r,long long x,int y)
{
	if (rt1) tr1[rt2 = ++m1] = tr1[rt1],tr1[rt2].x = y;
	else tr1[rt2 = ++m1] = {y,0,0};
	if (l == r) return;
	if (x <= mid) update1(tr1[rt1].l,tr1[rt2].l,l,mid,x,y);
	else update1(tr1[rt1].r,tr1[rt2].r,mid + 1,r,x,y);
	return;
}

long long query1(int rt,long long l,long long r,long long x)
{
	return (!rt || r < x) ? n + 1 : (l >= x ? tr1[rt].x : min(query1(tr1[rt].l,l,mid,x),query1(tr1[rt].r,mid + 1,r,x)));
}

void update2(int rt1,int &rt2,long long l,long long r,long long x,int y)
{
	if (rt1) tr2[rt2 = ++m2] = tr2[rt1],tr2[rt2].x = y;
	else tr2[rt2 = ++m2] = {y,0,0};
	if (l == r) return;
	if (x <= mid) update2(tr2[rt1].l,tr2[rt2].l,l,mid,x,y);
	else update2(tr2[rt1].r,tr2[rt2].r,mid + 1,r,x,y);
	return;
}

long long query2(int rt,long long l,long long r,long long x)
{
	return (!rt || r < x) ? 0ll : (l >= x ? tr2[rt].x : max(query2(tr2[rt].l,l,mid,x),query2(tr2[rt].r,mid + 1,r,x)));
}

void solve()
{
	int l = y,r = y - 1;
	while (1)
	{
		t = query1(root1[r + 1],L,R,x - s[r] + 1);
		if (b[t] - b[y] > z)
		{
			t = upper_bound(b,b + n + 2,b[y] + z) - b - 1;
			if (t > r) x += s[t] - s[r];
			return;
		}
		z -= b[t] - b[y],x += s[t - 1] - s[r],y = t,r = t - 1;
		if (!z) return;
		t = query2(root2[l - 1],L,R,x + s[l - 1] + 1);
		if (b[y] - b[t] > z)
		{
			t = lower_bound(b,b + n + 2,b[y] - z) - b;
			if (t < l) x += s[l - 1] - s[t - 1];
			return;
		}
		if (t == l - 1) return;
		z -= b[y] - b[t],x += s[l - 1] - s[t],y = t,l = t + 1;
		if (!z) return;
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C),read(T);
	while (T--)
	{
		read(n),read(q),b[0] = -1000000000000000000ll,b[n + 1] = 1000000000000000000ll,m1 = m2 = root1[n + 1] = 0;
		for (int i = 1;i <= n;i++) read(a[i]),s[i] = s[i - 1] + a[i],update2(root2[i - 1],root2[i],L,R,a[i] + s[i],i);
		for (int i = n;i >= 1;i--) update1(root1[i + 1],root1[i],L,R,a[i] - s[i - 1],i);
		for (int i = 1;i <= n;i++) readll(b[i]);
		while (q--)
		{
			readll(x),read(y),readll(z);
			t = lower_bound(b,b + n + 2,y) - b;
			if (b[t] - y > z)
			{
				write(x),putchar(' ');
				continue;
			}
			z -= b[t] - y,y = t,solve(),write(x),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
