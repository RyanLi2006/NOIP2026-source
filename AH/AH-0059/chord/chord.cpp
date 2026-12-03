#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 1e18 + 1000;
int ans, a, b, l;
int read()
{
	int res = 0;
	char c = getchar();
	while(c<'0' || c>'9')
		c = getchar();
	while(c>='0' && c<='9')
	{
		res = res*10+c-'0';
		c = getchar();
	}
	return res;
}
void write(int x)
{
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void check(int p)
{
	int l = 1, r = b/p+1, res = 1e9+10;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(p*mid>=b)
		{
			r = mid-1;
			res = min(res, p*mid-b);
		}
		else
			l = mid+1;
	}
	ans = min(ans, (a+res)/p*(b+res));
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, T;
	c = read();T = read();
	while(T--)
	{
		ans = INF;
		a = read();b = read();
		if(a==b)
		{
			write(a);
			puts("");
			continue;
		}
		if(a<b) swap(a, b);
		l = a-b;
		for(int i=1;i*i<=l;i++)
		{
			if(l%i==0)
			{
				check(i);
				check(l/i);
			}
		}
		write(ans);
		puts("");
	}
	return 0;
}
