#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p,a[5005];
int qpow(int base,int pw)
{
	int res=1;
	while(pw)
	{
		if(pw%2==1) res=(res*base)%mod;
		base=base*base%mod;
		pw/=2;
	}
	return res;
}
int ji[5005];
pair<int,int>col[5005];
int che[5005];
bool flag;
int num[5005];
bool check()
{
	for(int i=1;i<=n;i++) che[i]=a[i];
	for(int i=1;i<=n;i++) col[i].first=1e18,col[i].second=0;
	for(int i=1;i<=n;i++)
	{
		col[num[i]].first=min(col[num[i]].first,i);
		col[num[i]].second=max(col[num[i]].second,i);
	}
	for(int i=1;i<=n;i++)
	{
		int co=ji[i];
		int l=col[co].first,r=col[co].second;
		if(l==1e18&&r==0) continue;
		if(!(l<=co&&co<=r)) return false;
		for(int j=l;j<=r;j++) che[j]=co;
	}
	for(int i=1;i<=n;i++) if(che[i]!=num[i]) return false;
	return true;
}
int sum;
bool vis[5005];
void solve(int x)
{
	if(x==n+1)
	{
		if(check())
		{
			for(int i=1;i<=n;i++) sum+=num[i];
			flag=1;
		}
		return;
	}
	if(flag==1) return;
	for(int i=1;i<=n;i++)
	{
		if(!vis[i])
		{
			vis[i]=1;
			ji[x]=i;
			solve(x+1);
			ji[x]=0;
			vis[i]=0;
		}
	}
}
int ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		flag=0;
		sum=0;
		solve(1);
		if(flag==1)
		{
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		num[x]=i;
		dfs(x+1);
		num[x]=0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
