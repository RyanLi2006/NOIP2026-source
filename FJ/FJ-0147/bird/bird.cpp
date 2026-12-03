#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pa pair<ll,ll>
#define fi first
#define se second
#define mp make_pair
const ll mod=1e9+7;
ll c,T,n,p;
struct point{
	ll a[5005];
	const bool operator <(const point &k)const
	{
		for (ll i=1;i<=n;i++)
			if (a[i]<k.a[i])
				return 1;
			else
				if (a[i]>k.a[i])
					return 0;
		return 0;
	}
	const bool operator >(const point &k)const
	{
		for (ll i=1;i<=n;i++)
			if (a[i]>k.a[i])
				return 1;
		return 0;
	}
}lwf;
ll vis[5005];
ll ans;
map<point,bool> tf;
void init()
{
	tf.clear();
	memset(vis,0,sizeof(vis));
	ans=0;
	lwf=(point){};
}
ll qpow(ll csb,ll ymh)
{
	ll bas=csb,res=1;
	while (ymh)
	{
		if (ymh&1)
			res=res*csb%mod;
		csb=csb*csb%mod;
		ymh>>=1;
	}
	return res;
}
void dfs(ll step,point ls,ll sum)
{
	if (!tf[ls])
	{
//		cout<<"cl:";
//		for (ll i=1;i<=n;i++)
//			printf(" %lld",ls.a[i]);
//		printf("\n");
		tf[ls]=1,ans=(ans+qpow(p,sum))%mod;
	}
	if (step==n+1)
		return ;
	point now;
	for (ll i=1;i<=n;i++)
		now.a[i]=ls.a[i];
	for (ll i=1;i<=n;i++)
		if (!vis[i])
		{
			vis[i]=1;
			ll lsum=sum;
			for (ll l=1;l<=i;l++)
			{
				sum=lsum;
				for (ll j=l-1;j<=n;j++)
					now.a[j]=ls.a[j];
				for (ll j=l;j<=i;j++)
					now.a[j]=i,sum=(sum-ls.a[j]+i+mod)%mod;
				dfs(step+1,now,sum);
				for (ll r=i+1;r<=n;r++)
				{
					now.a[r]=i;
					sum=(sum-ls.a[r]+i+mod)%mod;
					dfs(step+1,now,sum);
				}
			}
			vis[i]=0;
		}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		init();
		scanf("%lld%lld",&n,&p);
		ll sum=0;
		for (ll i=1;i<=n;i++)
		{
			scanf("%lld",&lwf.a[i]);
			sum=(sum+lwf.a[i])%mod;
		}
		dfs(1,lwf,sum);
		printf("%lld\n",ans);
	}
	return 0;
	}

