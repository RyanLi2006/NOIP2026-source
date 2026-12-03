#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,mod=1e9+7;
ll C,T;
ll a[N],x[N],sum[N],dp[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin>>C>>T;
	while(T--)
	{
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(C>=15&&C<=17)
		{
			dp[1]=a[1];
			for(int i=2;i<=n;i++)
			{
				dp[i]=max(dp[i-1],a[i]-sum[i-1]);
			}
			while(q--)
			{
				ll b,y,R;
				cin>>b>>y>>R;
				ll dis=(upper_bound(dp+1,dp+n+1,b)-dp)-1;
				if(dis==0)
				{
					cout<<b<<" ";
					continue;
				}
				if(x[dis]-y>R)
				{
					dis=(upper_bound(x+1,x+n+1,(y+R))-x)-1;
				}
				cout<<b+sum[dis]<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--)
		{
			ll b,y,R;
			cin>>b>>y>>R;
			ll l,r,op=1;
			r=upper_bound(x+1,x+n+1,y)-x;
			if(r>n)
			{
				cout<<b<<" ";
				continue;
			}
			l=r-1;
			ll cur=b,la;
			while(R>0)
			{
				la=cur;
				if(op==1)
				{
					if(R>=x[r]-y)
					{
						R-=x[r]-y;
						y=x[r];
						if(cur>=a[r])
						{
							op=1;
							cur+=a[r];
							r++;
							if(r>n)break;
						}
						else
						{
							op=0;
						}
					}
					else
					{
						break;
					}
				}
				if(op==0)
				{
					if(R>=y-x[l])
					{
						R-=y-x[l];
						y=x[l];
						if(cur>=a[l])
						{
							op=0;
							cur+=a[l];
							l--;
							if(l<1)break;
						}
						else
						{
							op=1;
						}
					}
					else
					{
						break;
					}
				}
				if(cur==la)
				{
					break;
				}
			}
			cout<<cur<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
