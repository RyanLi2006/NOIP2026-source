#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
ll a,b,ans;
inline ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll getans(ll v)
{
	ll tmpa=((a-1)/v+1)*v;
	ll tmpb=b+tmpa-a;
	return tmpa/gcd(tmpa,tmpb)*tmpb;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		ans=4e18;
		ll d=a-b;
		if(d<0) d=-d;
		for(ll i=1;i*i<=d;i++) if(d%i==0) ans=min({ans,getans(i),getans(d/i)});
		cout<<ans<<'\n';
	}
	return 0;
}

