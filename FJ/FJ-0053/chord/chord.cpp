#include<bits/stdc++.h>
#define ll long long
using namespace std;
int _;
ll calc(ll a,ll b,ll x)
{
	if(a%x==0)
		return a*b/x;
	return (a+x-a%x)*(b+x-b%x)/x;
}
void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b)
		a^=b^=a^=b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	int tmp=sqrt(b-a)+1;
	ll ans=1ll*a*b;
	for(int i=1;i<=tmp;i++)
		if((b-a)%i==0)
		{
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,(b-a)/i));
		}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>_;
	while(_--)
		solve();
	return 0;
}
