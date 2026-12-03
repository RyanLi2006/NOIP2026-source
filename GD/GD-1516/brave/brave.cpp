#include <iostream>
using namespace std;
#define ll long long
const int N = 5e5+5;
int a[N],x[N];
int nxt[N],lst[N];
bool vis[N];
int readi()
{
	int f = 1;
	char c = getchar();
	while (!('0' <= c && c <= '9'))
	{
		if (c == '-') f = -1;
		c = getchar();
	}
	int x = 0;
	while ('0' <= c && c <= '9')
	{
		x = x*10+c-'0';
		c = getchar();
	}
	return x*f;
}
ll readl()
{
	int f = 1;
	char c = getchar();
	while (!('0' <= c && c <= '9'))
	{
		if (c == '-') f = -1;
		c = getchar();
	}
	ll x = 0;
	while ('0' <= c && c <= '9')
	{
		x = x*10+c-'0';
		c = getchar();
	}
	return x*f;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c = readi();
	t = readi();
	while (t--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) a[i] = readi();
		for (int i = 1; i <= n; i++) x[i] = readi();
		x[n+1] = 1e9+1;
		x[0] = -1e9-1;
		while (q--)
		{
			for (int i = 0; i <= n; i++) nxt[i] = i+1;
			for (int i = n+1; i >= 1; i--) lst[i] = i-1;
			for (int i = 0; i <= n+1; i++) vis[i] = 0;
			ll b,pos,r;
			b = readl();
			pos = readl();
			r = readl();
			int d = 1;
			int L = 0, R = n+1;
			while (L+1 < R)
			{
				int mid = (L+R)>>1;
				if (x[mid] >= pos) R = mid;
				else L = mid;
			}
			int i = R;
			if (r < x[i]-pos || i == n+1)
			{
				cout << b << " ";
				continue;
			}
			r -= x[i]-pos;
			pos = x[i];
			int cnt = 0;
			while (r >= 0)
			{
				if (cnt > n) break;
				if (b >= a[i])
				{
					cnt++;
					b += a[i];
					nxt[i-1] = nxt[i]; 
					lst[i+1] = lst[i];
				}
				else
				{
					d = -d;
					if (vis[i]) break;
					vis[i] = 1;
				}
				if (d == 1)
				{
					int j = nxt[i];
					if (j > n) break;
					if (r < x[j]-pos) break;
					r -= x[j]-pos;
					pos = x[j];
					i = j;
				}
				else
				{
					int j = lst[i];
					if (j < 1) break;
					if (r < pos-x[j]) break;
					r -= pos-x[j];
					pos = x[j];
					i = j;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}


