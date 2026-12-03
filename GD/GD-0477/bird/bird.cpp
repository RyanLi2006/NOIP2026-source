#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll c,T,n,p,a[5005],dp[5005][5005],ans,tu[725][6],cnt1,id;
ll g[3005][10],cnt,y_[20];
bool z_[10];
ll mi(ll x,ll y)
{
	ll res=1;
	while(y>0)
	{
		if(y%2==1) res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void dfs1(ll x,ll y[20],bool z[10])
{
	if(x==n+1)
	{
		cnt1++;
		for(int i=1;i<=n;i++) tu[cnt1][i]=y[i];
	}
	for(int i=1;i<=n;i++) 
	{
		if(z[i]==0)
		{
			z[i]=1;
			y[x]=i;
			dfs1(x+1,y,z);
			z[i]=0;
		}
	}
}
void dfs(ll x,ll y[20])
{
	if(x==n+1)
	{
		bool op1=0;
		for(int i=cnt;i>=1;i--) 
		{
			bool op2=0;
			for(int j=1;j<=n;j++) if(g[i][j]!=y[j]) {op2=1;break;}
			if(op2==0) {op1=1;break;}
		}
		if(op1==0)
		{
			cnt++;ll num=0;
			for(int i=1;i<=n;i++) num+=y[i],g[cnt][i]=y[i];
			ans+=mi(p,num);ans%=mod;
		}
		return;
	}
	dfs(x+1,y);ll num[10]={0};
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			if(i<=tu[id][x]&&j>=tu[id][x]) 
			{
				for(int k=i;k<=j;k++) num[k]=y[k],y[k]=tu[id][x];
				dfs(x+1,y);
				for(int k=i;k<=j;k++) y[k]=num[k];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=cnt;i++) for(int j=1;j<=n;j++) g[i][j]=0;
		cnt=0;ans=0;cnt1=0;
		for(int i=1;i<=n;i++)y_[i]=0;
		dfs1(1,y_,z_);
		for(int i=1;i<=cnt1;i++) id=i,dfs(1,a);
		cout<<ans<<endl;
	}
	return 0;
}
