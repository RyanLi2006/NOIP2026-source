#include<bits/stdc++.h>
using namespace std;
#define int long long
int read()
{
	char g = getchar();
	int ret = 0,f = 1;
	while(!isdigit(g))
	{
		if(g=='-') f = -1;
		g = getchar();
	}
	while(isdigit(g))
	{
		ret = ret * 10 + g - '0';
		g = getchar();
	}
	return ret * f;
}
int C,T;
int a,b;
int gcd(int x,int y)
{
	return y==0?x:gcd(y,x%y);
}
//1e6;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C = read();T = read();
	while(T--)
	{
		a = read();b = read();
		if(a>b) swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		int d = b-a;
		int ans = a*b/gcd(a,b);
		for(int i = 1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int p=a,q=b;
				int f = i;
				int c = p%f;
				if(c!=0)
				{
					p -= c;
					p += f;
					q -= c;
					q += f;
				}
				//printf("%d:%d %d %d\n",f,p,q,p*q/gcd(p,q));
				ans = min(ans,p*q/gcd(p,q));
				p = a,q = b;
				f = d / i;
				c = p%f;
				if(c!=0)
				{
					p -= c;
					p += f;
					q -= c;
					q += f;
				}
				//printf("%d:%d %d %d\n",f,p,q,p*q/gcd(p,q));
				ans = min(ans,p*q/gcd(p,q));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
