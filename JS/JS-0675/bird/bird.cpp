#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t;
ll n,p;
ll arr[5050];
ll mod=1e9+7;
ll quickpow(ll a,ll b)
{
	if(b==0)
	{
		return 1;
	}
	if(b==1)
	{
		return a;
	}
	ll tmp=quickpow(a,b/2);
	if(b%2==1)
	{
		return tmp*tmp%mod*a%mod;
	}
	else
	{
		return tmp*tmp%mod;
	}
}
ll num[50];
ll mods[2]={1000003,1000033};
bool vis[2][1000050];
ll ans=0;
inline ll gethash(ll x)
{
	ll ret=0;
	for(ll i=1;i<=n;i++)
	{
		ret*=n+1;
		ret+=num[i];
		ret%=mods[x];
	}
	return ret;
}
void dfs()
{
	if(vis[0][gethash(0)] && vis[1][gethash(1)])
	{
		//cout<<"DUPE ";
		//for(ll i=1;i<=n;i++)
		//{
		//	cout<<num[i]<<" ";
		//}
		//cout<<endl;
		return;
	}
	vis[0][gethash(0)]=1;
	vis[1][gethash(1)]=1;
	ll old[17];
	ll sum=0;
	for(ll i=1;i<=n;i++)
	{
		old[i]=num[i];
		sum+=num[i];
		//cout<<num[i]<<" ";
	}
	//cout<<endl;
	ans+=quickpow(p,sum);
	ans%=mod;
	for(ll l=1;l<=n;l++)
	{
		for(ll r=l;r<=n;r++)
		{
			for(ll x=l;x<=r;x++)
			{
				for(ll i=1;i<=n;i++)
				{
					if(i>=l && i<=r)
					{
						num[i]=x;
					}
					else
					{
						num[i]=old[i];
					}
				}
				dfs();
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(vis,0,sizeof(vis));
		ans=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++)
		{
			cin>>arr[i];
			num[i]=arr[i];
		}
		dfs();
		cout<<ans<<endl;
	}
	return 0;
}
//8 pts
