#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
const int mod=1e9+7;
int c,t,ans;
int n,p;
int a[N],b[N],k[N];
int lowbit(int x)
{
	return x&-x;
}
void add(int x,int kk)
{
	for(int i=x;i<=n;i+=lowbit(i))
	{
		k[i]+=kk;
	}
}
int ask(int x)
{
	int ans=0;
	for(int i=x;i>=1;i-=lowbit(i))
	{
		ans+=k[i];
	}
	return ans;
}
int query(int l,int r)
{
	return ask(l)-ask(r+1);
}
void update(int l,int r)
{
	add(l,1),add(r+1,-1);
}
bool check()
{
	for(int i=0;i<=n;i++)
	{
		k[i]=0;
	}
	b[0]=b[n+1]=-1;
	int l=1;
	for(int i=1;i<=n;i++)
	{
		if(b[i]!=b[i+1])
		{
			if(b[i]==0)
			{
				for(int j=l;j<=i;j++)
				{
					if(a[j])
					{
						return false;
					}
				}
				continue;
			}
			if(l<=b[i]&&b[i]<=i)
			{
				continue;
			}
			if(query(min(b[i],l),max(b[i],i)))
			{
				return false;
			}
			for(int ll=min(b[i],l);ll<=max(b[i],i);ll++)
			{
				if(a[ll]==0)
				{
					return false;
				}
			}
			update(l,i);
			l=i+1;
		}
	}
	return true;
}
int qp(int x,int e)
{
	int ans=1;
	while(e)
	{
		if(e&1)
		{
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		e>>=1;
	}
	return ans;
}
void dfs(int x)
{
	if(x==n+1)
	{
		if(check())
		{
			int sum=0;
			for(int i=1;i<=n;i++)
			{
				sum+=b[i];
			}
			ans+=qp(p,sum);
			ans%=mod;
		}
	}
	else
	{
		for(int i=0;i<=n;i++)
		{
			b[x]=i;
			dfs(x+1);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
