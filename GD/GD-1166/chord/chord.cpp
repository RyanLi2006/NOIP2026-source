#include <bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int res = 0,f = 1;
	char ch = getchar();
	while (ch<'0'||ch>'9') f = (ch=='-'?-f:f),ch = getchar();
	while (ch>='0'&&ch<='9') res = (res<<3)+(res<<1)+(ch^48),ch = getchar();
	return res*f;
}
void write(int x)
{
	if (x<0) putchar('-'),x=-x;
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
void writech(int x,char ch){write(x),putchar(ch);}
int C,T;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),T=read();
	while (T--)
	{
		int a=read(),b=read();
		if (a<b) swap(a,b);
		int t = a-b;
		int ans = a*b/__gcd(a,b);
		for (int d = 1; d*d <= t; d++)
		{
			if (t%d!=0) continue;
			int p = (-a%d+d)%d;
			int m = t/d,n = (a+p)/d;
			int k = 0;
			while (__gcd(m,n+k)!=1) k++;
			int x = k*d+p;
			ans=min(ans,(a+x)*(b+x)/d);
			int dd = d;
			d = t/d;
			p = (-a%d+d)%d;
			m = t/d,n = (a+p)/d;
			k = 0;
			while (__gcd(m,n+k)!=1) k++;
			x = k*d+p;
			ans=min(ans,(a+x)*(b+x)/d);
			d=dd;
		}
		writech(ans,'\n');
	}
	return 0;
}

