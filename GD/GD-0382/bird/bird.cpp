#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N=5050,M=1e9+7; 
ll C,T;
ll n,p;
ll a[N];

ll c[N];

ll bz[N];

map<ll,ll> mp;

ll ans=0;
ll mypow(ll aa,ll bb)
{
	ll sum=1;
	while(bb)
	{
		if(bb&1) sum=sum*aa%M;
		aa=aa*aa%M;
		bb>>=1;
	}
	return sum;
}

void dfs(ll x)
{
	ll z=0,sum=0;
	for(ll i=1;i<=n;++i)
	{
		z=z*100ll+c[i];
		sum=sum+c[i];
		//if(sum>=M-1ll) sum-=M-1ll;
	}
	if(mp[z]==0)
	{
//		for(int i=1;i<=n;++i)
//		{
//			printf("%d ",c[i]);
//		}
//		printf("\n");	
		mp[z]=1;
		ans=(ans+mypow(p,sum))%M;
	}
//	else return;
	if(x>n)
	{
		return;
	}	
	for(ll i=1;i<=n;++i)
	{
		if(bz[i]==0)
		{
			bz[i]=1;
			for(ll j=1;j<=i;++j)
			{
				for(ll k=i;k<=n;++k)
				{
					ll tmp[7];
					for(ll l=j;l<=k;++l)
					{
						tmp[l]=c[l];
						c[l]=i;
					}
					dfs(x+1);
					for(ll l=j;l<=k;++l)
					{
						c[l]=tmp[l];
					}
				}
			}
			bz[i]=0;
		}
	}
}

int main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--)
	{
		mp=map<ll,ll>();
		cin>>n>>p;
		for(ll i=1;i<=n;++i)
		{
			cin>>a[i];
			c[i]=a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}
