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
const int N = 5005;
const int mod = 1000000007;
int a[7],p[N],ans,n,b,op,T,f[N];
bool vis[500005];
int val(int *a)
{
	int res = 0;
	for (int i=1;i<=n;i++)
		res = res * (n+1) + a[i];
	return res;
}
void dfs(int *a,int x)
{
	if (vis[x]) return;
	int res = 0;
	for (int i=1;i<=n;i++)
		res += a[i];
	vis[x] = 1;
	ans += p[res];
	f[res]++;
	if (ans >= mod) ans -= mod;
	int b[7];
	for (int i=1;i<=n;i++)
		b[i] = a[i];
	for (int i=1;i<=n;i++)
	{
		for (int l=i;l>=1;l--)
		{
			for (int r=i;r<=n;r++)
			{
				for (int j=l;j<=r;j++) a[j] = i;
				dfs(a,val(a));
				for (int j=l;j<=r;j++) a[j] = b[j];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	op = read();
	T = read(); 
	while (T--)
	{
		memset(vis,0,sizeof(vis));
		n = read();
		b = read();
		if (n > 6) return 0;
		ans = 0;
		for (int i=1;i<=n;i++)
			a[i] = read();
		p[0] = 1;
		for (int i=1;i<=(n+1)*n;i++) 
			p[i] = 1ll * p[i-1] * b % mod;
		dfs(a,val(a));
		write(ans);
		puts("");
	}
	return 0;
}
