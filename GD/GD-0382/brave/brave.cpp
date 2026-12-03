#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N=6e5+10,INF=2e18;
ll C,T;
ll n,q;
ll a[N],X[N];
ll S[N];
ll sum[N];

ll ck(ll x,ll nl,ll sj,ll st)
{
//	printf("%lld %lld %lld %lld\n",st,sj,nl,X[x]);
	if(nl>=S[x]&&st+sj>=X[x]) return 1;
	else return 0;
}

int main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	
	while(T--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;++i)
		{
			cin>>a[i];
		}
		for(ll i=1;i<=n;++i)
		{
			cin>>X[i];
		}
		X[0]=-INF;
		
		if(C>=15&&C<=17)
		{
			S[1]=a[1];
			sum[1]=a[1];
			sum[0]=S[0]=0ll;
			for(ll i=2;i<=n;++i)
			{
				S[i]=max(S[i-1],a[i]-a[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
			
//			for(int i=1;i<=n;++i)
//			{
//				printf("%d ",S[i]);
//			}
//			printf("\n");
			
			for(ll i=1;i<=q;++i)
			{
				ll b,R,y;
				cin>>b>>y>>R;
				ll l=0,r=n,h=0;
				while(l<=r)
				{
					ll mid=(l+r)/2ll;
					if(ck(mid,b,R,y)) h=mid,l=mid+1;
					else r=mid-1;
				}
//				cout<<b+sum[h]<<" ";
				if(i<q) cout<<b+sum[h]<<" ";
				else cout<<b+sum[h];
			}
			cout<<"\n";
			continue;
		}
		
		X[n+1]=INF;
		for(ll i=1;i<=q;++i)
		{
			ll b,R,y;
			cin>>b>>y>>R;
			ll r=upper_bound(X+1,X+n+2,y)-X;
			ll l=r-1;
//			printf("=%d %d=",l,r);
			ll z=1;
			ll tim=0;
			while(z==1&&tim<=R)
			{
				z=0;
				while(r<=n)
				{
					tim+=X[r]-y;
					y=X[r];
					if(tim>R)
					{
						break;
					}
					if(b>=a[r])
					{
						z=1;
						b+=a[r];
						++r;
					}
					else break;
				}
				if(r>n) break;
				if(tim>R) break;
				while(l>=1)
				{
					tim+=y-X[l];
					y=X[l];
					if(tim>R)
					{
						break;
					}
					if(b>=a[l])
					{
						z=1;
						b+=a[l];
						--l;
					}
					else break;
				}
				if(l<1) break;
				if(tim>R) break;
			}
//			cout<<b<<" ";
			if(i<q) cout<<b<<" ";
			else cout<<b;
		}
		cout<<"\n";
	}
	
	return 0;
}
