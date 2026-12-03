#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=10,mod=1e9+7;
int C,t,a[N],pt[N];
bool vis[1000005];
ll ans;
int func(int n)
{
	int res=0;
	for(int sq=1,i=n;i>=1;i--,sq*=10)
	{
		res+=sq*pt[i];
	}
	return res;
}
ll power(int bs,ll cnt)
{
	int res=1;
	while(cnt>=1)
	{
		if(cnt%2==1) res=res*bs%mod;
		bs=bs*bs%mod;
		cnt>>=1;
	}
	return res;
}
void dfs(int st,int n,int p)
{
	if(st==0)
	{
		bool flag=false;
		int tmp=func(n);
		if(!vis[tmp]) vis[tmp]=true,flag=true;
		if(!flag) return ;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=pt[i];
		}
		ans=(ans+power(p,sum))%mod;
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=j;k<=n;k++)
			{
				for(int l=1;l<=n;l++)
				{
					if(l>=j&&l<=k) pt[l]=i;
				}
				dfs(st-1,n,p);
			}
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		ans=0;
		memset(vis,false,sizeof(vis));
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pt[i]=a[i];
		}
		for(int i=0;i<=n;i++)
		{
			dfs(i,n,p);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
