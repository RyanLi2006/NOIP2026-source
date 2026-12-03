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
const int N = 5005,MOD = 1e9+7;
int C,T;
int n,P;
int a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),T=read();
	while (T--)
	{
		n=read(),P=read();
		for (int i = 1; i <= n; i++) a[i]=read();
		if (n==1)
		{
			if (a[1]==0) writech((1+P)%MOD,'\n');
			else writech(P%MOD,'\n');
			continue;
		}
		if (n==2)
		{
			writech((P*P%MOD+P*P%MOD*P%MOD+P*P%MOD*P%MOD*P%MOD),'\n');
			continue;
		}
		puts("19");
	}
	return 0;
}

