#include<bits/stdc++.h>
#define ll long long
#define gcd __gcd
using namespace std;
ll min(ll a,ll b){return a<b?a:b;}
ll a,b;
ll judge(ll x,ll a,ll b)
{
	int t=a/x;
	if(t*x<a) t++;
	int inc=t*x-a;
	return (a+inc)*(b+inc)/gcd(a+inc,b+inc);
}
void solve()
{
	ll ans=LLONG_MAX;
	ll dis=b-a;
	if(dis==0)
	{
		cout<<a<<endl;
		return;
	}
	for(ll i=1;i*i<=dis;i++)
	{
		if(dis%i==0)
			ans=min(min(ans,judge(i,a,b)),judge(dis/i,a,b));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		solve();
	}
	return 0;
}

