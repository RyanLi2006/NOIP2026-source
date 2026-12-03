#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace C{
	const ll modd=1e9+7;
	ll n;
	ll p;
	ll a[5010];
	ll b[5010];
	ll c[5010];
	ll ans=0;
	bool vis[60000010];
	queue<ll>q;
	ll qpow(ll a,ll b)
	{
		ll ret=1;
		while (b>0)
		{
			if (b%2==1)ret=(ret*a)%modd;
			a=(a*a)%modd;
			b/=2;
		}
		return ret;
	}
	ll turn_b()
	{
		ll num=0;
		for (int i=1;i<=n;i++)
		{
			num=num*(n+1)+b[i];
		}
		return num;
	}
	ll turn_c()
	{
		ll num=0;
		for (int i=1;i<=n;i++)
		{
			num=num*(n+1)+c[i];
		}
		return num;
	}
	void bfs()
	{
		for (int i=1;i<=n;i++)
		{
			b[i]=a[i];
		}
		vis[turn_b()]=true;
		q.push(turn_b());
		while (!q.empty())
		{
			ll fq=q.front();
			q.pop();
			for (int i=n;i>=1;i--)
			{
				b[i]=fq%(n+1);
				fq/=(n+1);
			}
			for (int x=1;x<=n;x++)
			{
				for (int l=1;l<=x;l++)
				{
					for (int r=x;r<=n;r++)
					{
						ll sum=0;
						for (int i=1;i<=n;i++)c[i]=b[i];
						for (int i=l;i<=r;i++)c[i]=x;
						if (!vis[turn_c()])
						{
							vis[turn_c()]=true;
							q.push(turn_c());
							for (int i=1;i<=n;i++)sum+=c[i];
							ans=(ans+qpow(p,sum))%modd;
							//printf("%lld\n",ans);
						}
					}
				}
			}
		}
		return ;
	}
	int main(){
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		int c,t;
		scanf("%d%d",&c,&t);
		while (t--)
		{
			memset(vis,false,sizeof(vis));
			scanf("%lld%lld",&n,&p);
			ll ssum=0;
			for (int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				ssum+=a[i];
			}
			ans=qpow(p,ssum);
			bfs();
			printf("%lld\n",ans);
		}
		return 0;
	}
};
int main(){
	return C::main();
}
