#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
int n,p,a[5001],b[5001],c,t,ans=0;
bool f[5001][5001]; 
bool beonce(int l,int r)
{
	int val=-1;
	for(int i=l;i<=r;i++)
	{
		if(val==-1)
		{
			val=b[i];
		}
		else if(val!=b[i])
		{
			return false;
		}
	}
	if(val==0)
	{
		return true;
	}
	if(val>=l&&val<=r)
	{
		return true;
	}
	return false;
}
bool check()
{
	for(int len=1;len<=n;len++)
	{
		for(int i=1;i+len-1<=n;i++)
		{
			int j=i+len-1;
			f[i][j]=beonce(i,j);
			for(int k=i;k<j;k++)
			{
				if(f[i][k]&&f[k+1][j])
				{
					f[i][j]=1;
				}
			}
		}
	}
	return f[1][n];
}
int qpow(int a,int n)
{
	if(n==0)
	{
		return 1;
	}
	int t=qpow(a,n/2);
	if(n%2)
	{
		return t*t%mod*a%mod;
	}
	else
	{
		return t*t%mod;
	}
}
void dfs(int t,int sum)
{
	if(t==n+1)
	{
		if(check())
		{
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	if(b[t]==0)
	{
		for(int i=0;i<=n;i++)
		{
			b[t]=i;
			dfs(t+1,sum+i); 
			b[t]=0;
		}
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			int tmp=b[t];
			b[t]=i;
			dfs(t+1,sum+i); 
			b[t]=tmp;
		}
	}
	return;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=a[i];
		}
		dfs(1,0);
		cout<<ans<<'\n';
	} 
	return 0;
}
