#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5009,M=2.5e6+9,mod=1e9+7;
ll id,Q,n,p;
ll a[N];
ll pw[M];
ll f[82][82][]
void init(ll p,ll n)
{
	pw[0]=1;
	for(int i=1;i<M;i++)
	pw[i]=pw[i-1]*p%mod;
	
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&id,&Q);
	while(Q--)
	{
		scanf("%lld%lld",&n,&p);
		init(p,n);
		bool subB=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			subB&=(a[i]==0);
		}
		ll ans=0;
		if(subB)
		{
			for(int i=1;i<=n;i++)
			{
				for(int l=1;l<=n;l++)
				{
					for(int r=l;r<=n;r++)
					{
						if(!(l<=i&&i<=r))break;
						ans=(ans+pw[l*(l-1)/2]*pw[(n-r+1)])
					}
				}
			}
		}
	}
	return 0;
}
