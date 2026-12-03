#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll cal(ll g)
{
	ll x=(a+g-1)/g*g-a;
	return (a+x)*(b+x)/g;
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll d=b-a,ans=LONG_LONG_MAX;
	if(!d)
	{
		cout<<a<<'\n';
		return;
	}
	for(ll i=1;i*i<=d;i++)
		if(d%i==0)
		{
			ans=min(ans,cal(i));
			if(i*i!=d)ans=min(ans,cal(d/i));
		}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
