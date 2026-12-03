#include<bits/stdc++.h>
using namespace std;

inline int read();

const int N=5e3+10,mod=1000000007;

int csd,T,n,P;
int a[N],p[N];
int sum;

inline int ksm(int a,int b,int p)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=1ll*ans*a%p;
		}
		a=1ll*a*a%p;
		b>>=1;
	}
	return ans;
}

inline void dfs(int x)
{
	if(x==n)
	{
		for(int i=1;i<=n;++i)
		{
			if(p[i]==i||p[i]==0)
			{
				continue;
			}
			if((p[i]&&!p[p[i]])||(p[i]!=i&&p[p[i]]==i&&p[i]!=a[i]&&p[p[i]]!=a[p[i]]))
			{
				return ;
			}
			if(p[i]<p[p[i]]&&p[p[i]]<i&&p[p[i]]!=p[p[p[i]]])
			{
				return ; 
			}
			if(i==1||i==n)
			{
				continue;
			}
			if((p[i-1]==a[i-1]||p[i-1]==i-1)&&(p[i+1]==a[i+1]||p[i+1]==i+1))
			{
				continue;
			}
			if((p[i-1]<p[i]&&p[i]>p[i+1]&&p[i]!=i)||(p[i-1]>p[i]&&p[i]<p[i+1]&&p[i]!=i))
			{
				return ;
			}
		}
		int res=0;
		for(int i=1;i<=n;++i)
		{
			res+=p[i];
//			cout<<p[i]<<" "; 
		}
		sum=(sum+ksm(P,res,mod))%mod;
		return ;
	}
	
	for(int i=(a[x+1]==0?0:1);i<=n;++i)
	{
		p[++x]=i;
		dfs(x);
		p[x--]=0;
	}
	return ;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	csd=read();T=read();
	while(T--)
	{
		n=read();P=read();
		for(int i=1;i<=n;++i)
		{
			a[i]=read();	
		}
		sum=0;
		dfs(0);
		printf("%d\n",sum);
	}
	return 0;
}

inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

