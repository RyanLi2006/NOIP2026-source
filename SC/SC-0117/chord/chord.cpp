#include<bits/stdc++.h>
#ifdef __linux__
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#endif
#define int long long
#define code using
#define by namespace
#define plh std
code by plh;
namespace fastio
{
	inline int read()
	{
		int z=0,f=1;
		char c=getchar();
		if(c==EOF)
		{
			exit(0);
		}
		while(c<'0'||c>'9')
		{
			if(c=='-')
			{
				f=-1;
			}
			c=getchar();
		}
		while(c>='0'&&c<='9')
		{
			z=z*10+c-'0';
			c=getchar();
		}
		return z*f;
	}
	inline void write(int x)
	{
		if(x<0)
		{
			putchar('-');
			x=-x;
		}
		static int top=0,stk[106];
		while(x)
		{
			stk[++top]=x%10;
			x/=10;
		}
		if(!top)
		{
			stk[++top]=0;
		}
		while(top)
		{
			putchar(char(stk[top--]+'0'));
		}
	}
	inline void read(int *st,int *ed)
	{
		for(;st!=ed;st++)
		{
			(*st)=read();
		}
	}
	inline void write(int *st,int *ed,char c)
	{
		for(;st!=ed;st++)
		{
			write(*st);
			putchar(c);
		}
	}
}
using namespace fastio;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		int a=read(),b=read();
		if(a==b)
		{
			write(a);
			putchar('\n');
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		int c=b-a;
		int ans=1e18;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				int d=i;
				int ax=(a+d-1)/d,bx=(b+d-1)/d;
				ans=min(ans,ax*bx*d);
				d=c/i;
				ax=(a+d-1)/d,bx=(b+d-1)/d;
				ans=min(ans,ax*bx*d);
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}