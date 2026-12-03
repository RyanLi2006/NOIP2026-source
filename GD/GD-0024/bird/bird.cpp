#include <bits/stdc++.h>
using namespace std;
const int N=10,mod=1e9+7;
int CID,T,n,p,a[N],ans;
bool vis[1000000];
void dfs()
{
	int v=0;
	for(int i=1;i<=n;i++) v=v*(n+1)+a[i];
	if(vis[v]) return;
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<endl;
//	cout<<v<<endl;
	vis[v]=1;
	int s=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=a[i];j++) s=1ll*s*p%mod;
	}
	ans=(ans+s)%mod;
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			a[j]=i;
			dfs();
		}
		int V=v;
		for(int j=n;j>=1;j--)
		{
			a[j]=V%(n+1);
			V/=(n+1);
		}
	}
	for(int i=n;i>=1;i--)
	{
		for(int j=i;j>=1;j--)
		{
			a[j]=i;
			dfs();
		}
		int V=v;
		for(int j=n;j>=1;j--)
		{
			a[j]=V%(n+1);
			V/=(n+1);
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>CID>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=900000;i++) vis[i]=0;
		ans=0;
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
4 475542779
1 4 3 4

*/
