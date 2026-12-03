#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll dis[700005],used[15],ans=0,p,n;
ll fastm(ll x,ll y)
{
	ll cnt=x,ans=1;
	while(y)
	{
		if(y&1)ans=(ans*cnt)%mod;
		cnt=(cnt*cnt)%mod;
		y>>=1;
	}
	return ans;
}
void dfs(ll cnt)
{
	if(dis[cnt])return ;
	dis[cnt]=1;
	ll sum=0,tmp[15];
	for(int i=1;i<=n;i++)sum+=used[i];//cout<<used[i]<<" ";
//	cout<<"\n";
	ans=(ans+fastm(p,sum))%mod;
	for(int i=1;i<=n;i++)tmp[i]=used[i];
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)for(int r=i;r<=n;r++)
		{
			for(int p=l;p<=r;p++)used[p]=i;
			cnt=0;
			for(int p=1;p<=n;p++)cnt=cnt*10+used[p];
			dfs(cnt);
			cnt=0;
			for(int p=1;p<=n;p++)used[p]=tmp[p];
			for(int p=1;p<=n;p++)cnt=cnt*10+used[p];
		}
	}
}
void sol()
{
	cin>>n>>p;
	ll cnt=0;
	memset(dis,0,sizeof(dis));
	for(int i=1;i<=n;i++)cin>>used[i],cnt=cnt*10+used[i];
	dfs(cnt);
	cout<<ans<<"\n";
	ans=0;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
