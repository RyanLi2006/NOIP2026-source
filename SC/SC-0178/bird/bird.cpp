#include<bits/stdc++.h>
#define Fopen(FNAME) freopen(FNAME".in","r",stdin);freopen(FNAME".out","w",stdout);
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using PLI=pair<ll,int>;
using PLL=pair<ll,ll>;
using AR3=array<int,3>;
using ve=vector<int>;
const int N=5e3,N_2=3e6+9,mod=1e9+7;
int n,m,k,T=1,Case;
int ksm[N_2],a[N];
int dfs_rec[N];
bool used[N];
ll p,ans;
void dfs(int now,int sum,int def_max)
{
	if(now==n+1)
	{
//		for(int i=1;i<=n;i++)
//		{
//			cout<<dfs_rec[i]<<' ';
//		}cout<<'\n';
//		cout<<sum<<' ';
		ans=(ans+ksm[sum])%mod;
		return;
	}
	int use_def_max=max(def_max,now);
	if(def_max==now)
	{
		dfs(now+1,sum+now,1);
		return;
	}
	if(def_max<=a[now]&&a[now]<=n)
	{
		for(int i=def_max;i<=n;i++)
		{
			used[i]=1;
			dfs_rec[now]=i;
			dfs(now+1,sum+i,i);
			used[i]=0;
		}
	}
	else
	{
		if(def_max<a[now])
		{
			dfs_rec[now]=a[now];
			dfs(now+1,sum+a[now],def_max);
		}
		for(int i=def_max;i<=n;i++)
		{
			used[i]=1;
			dfs_rec[now]=i;
			dfs(now+1,sum+i,i);
			used[i]=0;
		}
	}
}
void solve(int tcase)
{
	cin>>n>>p;
	ans=0;
	ksm[0]=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<N_2;i++)
	{
		ksm[i]=1LL*ksm[i-1]*p%mod;
	}
	dfs(1,0,1);
	cout<<ans<<"\n";
}
signed main(	)
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Fopen("bird");
	cin>>Case>>T;
	for(int i=1;i<=T;i++)
	{
		solve(i);
	}
	return 0;
}
/*
对于a_i，可以把它变成i~n
*/