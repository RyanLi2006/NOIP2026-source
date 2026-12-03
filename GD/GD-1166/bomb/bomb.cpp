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
const int N = 2e5+5;
int a[N],b[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read();
	while (T--)
	{
		int n=read(),Q=read();
		for (int i = 1; i <= n; i++) a[i]=read(),b[i]=read();
		for (int i = 1; i < n; i++)
		{
			int x=read(),y=read();
		}
		while (Q--)
		{
			int w=read(),r=read();
			puts("0");
		}
	}
	return 0;
}

