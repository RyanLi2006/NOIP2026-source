#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			(ans*=a)%=mod;
		}
		(a*=a)%=mod;
		b>>=1;
	}
	return ans%mod;
}
int c[1000005],a[1000005],n,p,ans=0;
bool check1(int l,int r,int x)
{
	if(l>r)
	{
		swap(l,r);
	}
	for(int i=l;i<=r;i++)
	{
		if(c[i]==0||((c[i]<=l&&l!=r)||c[i]>r))
		{
			return 0;
		}
	}
	return 1;
}
bool check()
{
	for(int i=1;i<=n;i++)
	{
		if(c[i]==a[i]||check1(i,c[i],c[i]))
		{
			continue;
		}
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		cout<<c[i];
	}
	cout<<"\n";
	return 1;
}
int calc()
{
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=c[i];
	}
	return qpow(p,sum)%mod;
}
void dfs(int u,int k)
{
	//cout<<"dfs "<<u<<" "<<k<<"\n";
	c[u]=k;
	if(u==n)
	{
		if(check())
		{
			(ans+=calc())%=mod;
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		dfs(u+1,i);
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(0,0);
		cout<<ans<<"\n";
	}
	
	return 0;
}
