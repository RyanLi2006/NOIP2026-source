#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=1e9+7,base=131;
int cid,T,n,p,v[N],a[N],b[N];
unordered_map<int,bool> vis;
void dfs()
{
	int l[10];
	int res=0,sum=0;
	for(int i=1; i<=n; i++)res=(1ll*res*base+a[i])%mod,sum+=a[i];
	if(vis[res])return;
	vis[res]=1,b[sum]++;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=i; j++)
		{
			for(int k=i; k<=n; k++)
			{
				for(int t=j; t<=k; t++)l[t]=a[t],a[t]=i;
				dfs();
				for(int t=j; t<=k; t++)a[t]=l[t];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1; i<=n; i++)cin>>v[i],a[i]=v[i];
		for(int i=0; i<=n*n; i++)b[i]=0;
		vis.clear();
		dfs();
		int ans=0;
		for(int i=0,j=1; i<=n*n; i++,j=1ll*j*p%mod)ans=(ans+1ll*b[i]*j)%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
