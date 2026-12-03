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
const int N=5e3+6,mod=1e9+7;
int n,p,ans,a[N];
map<vector<int>,bool>mp;
int qpow(int x,int y)
{
	int z=1;
	while(y)
	{
		if(y&1)
		{
			z=z*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return z;
}
void dfs(vector<int>&v)
{
	if(mp[v])
	{
		return;
	}
	mp[v]=1;
	int sum=0;
	for(auto i:v)
	{
		sum+=i;
	}
	ans=(ans+qpow(p,sum))%mod;
	int len=v.size();
	vector<int>vv=v;
	for(int i=1;i<=len;i++)
	{
		for(int j=i;j<=len;j++)
		{
			for(int k=i;k<=j;k++)
			{
				for(int l=i;l<=j;l++)
				{
					v[l-1]=k;
				}
				dfs(v);
				for(int l=i;l<=j;l++)
				{
					v[l-1]=vv[l-1];
				}
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		n=read(),p=read();
		read(a+1,a+n+1);
		vector<int>v;
		for(int i=1;i<=n;i++)
		{
			v.push_back(a[i]);
		}
		ans=0;
		dfs(v);
		write(ans);
		putchar('\n');
		mp.clear();
	}
	return 0;
}