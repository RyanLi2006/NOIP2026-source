#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define pb push_back
#define mk make_pair

inline int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int c, t;
int n, q;
int a[500010];
int x[500010];
int s[500010];

inline void solve1()
{
	while(q--)
	{
		int b = read(), y = read(), r = read();
		int i = lower_bound(x+1,x+1+n,y) - x;
		int j = i;
		--i;
//		cout << i << ' ';
		if(x[1] >= y) j = 1, i = 0;
		if(x[n] <= y)
		{
			printf("%lld ",b);
			continue;
		}
		bool flag = 1;
		bool last = 1;
		r -= x[j]-y;
		while(r >= 0)
		{
//			cout << i << ' ' << r << ' ';
			if(flag && b >= a[j] && j <= n) b += a[j++], last = flag;
			else if(flag && j == n+1) break;
			else if(!flag && b >= a[i] && i) b += a[i--], last = flag;
			else if(!flag && !i) break;
			else if((!flag && b < a[i]) || (flag && b < a[j])) last = flag, flag ^= 1;
			if(flag != last)
			{
				r -= x[j]-x[i];
				if(flag && j == n+1) break;
				else if(!flag && !i) break;
			}
			else
			{
				if(flag && j <= n) r -= x[j]-x[j-1];
				else if(!flag && i)r -= x[i+1]-x[i];
			}
			if(b < a[j] && b < a[i]) break;
//			cout << r << endl;
		}
		printf("%lld ",b);
	}
}

struct nod
{
	int c, id;
}f[500010];
inline bool cmp(nod u, nod v)
{
	return u.c < v.c;
}

int _c[500010];
int f1[500010];
int mi[500010];

inline void solve2()
{
//	int i = 0, j = 0;
	for(int i = 1;i <= n;++i) f[i].c = a[i]-s[i-1], f[i].id = i;
	sort(f+1,f+1+n,cmp);
	int mmin = 1e18;
	for(int i = 1;i <= n;++i) mmin = min(mmin,f[i].id), mi[i] = mmin, _c[i] = f[i].c;
	while(q--)
	{
		int b = read(), y = read(), r = read();
		if(b < a[1])
		{
			printf("%lld ",b);
			continue;
		}
		r += y;
		int k = upper_bound(_c+1,_c+1+n,b) - _c;
//		--k;
		int r1 = x[mi[k]];
//		cout << mi[k] << ' ';
		if(r >= r1)
		{
			printf("%lld ", b+s[mi[k]]);
//			cout << k << ' ';
		}
		else
		{
			k = upper_bound(x+1,x+1+n,r) - x;
			--k;
			printf("%lld ",b+s[k]);
		}
//		cout << s[k] << ' ';
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(), t = read();
	while(t--)
	{
		n = read(), q = read();
		for(int i = 1;i <= n;++i) a[i] = read(), s[i] = a[i] + s[i-1];
		for(int i = 1;i <= n;++i) x[i] = read();
//		if(c == 1 || c == 2 || (c >= 4 && c <= 9)) solve1();
		if(c <= 17 && c >= 15)
		{
			solve2();
			puts("");
		}
		solve1();
		puts("");
	}
	return 0;
}
/*
*/
