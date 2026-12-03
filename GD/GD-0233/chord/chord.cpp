#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) cout<<a<<"\n";
	else
	{
		ll k=b-a;
		if(a<=k)
		{
			ll num=1e18;
			for(ll i=1;i*i<=k;i++)
			{
				if(k%i!=0) continue;
				ll x=i,y=k/i;
				if(x>=a) num=min(num,x);
				if(y>=a) num=min(num,y);
			}
			cout<<num+k<<"\n";
		}
		else
		{
			ll ans=1e18;
			for(ll i=1;i*i<=k;i++)
			{
				if(k%i!=0) continue;
				ll x=i,y=k/i;
				ll up=a/x;
				if(a%x==0) ans=min(a*(a+k)/x,ans);
				else
				{
					ll na=(up+1)*x;
					ans=min(na*(na+k)/x,ans);
				}
				up=a/y;
				if(a%y==0) ans=min(a*(a+k)/y,ans);
				else
				{
					ll na=(up+1)*y;
					ans=min(na*(na+k)/y,ans);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
