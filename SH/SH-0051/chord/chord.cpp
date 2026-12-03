#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,d,x,ans;
ll gcd(ll u,ll v)
{
	if(!v)return u;
	return gcd(v,u%v);
}
ll calc(ll i)
{
	x=i-(a%i);
	return (a+x)*(b+x)/gcd(a+x,b+x);
}
void solve()
{
	cin>>a>>b;
	if(a<b)swap(a,b);
	ans=a*b/gcd(a,b);
	d=a-b;
	for(ll i=1;i*i<=d;i++)
		if(!(d%i))
		{
			ans=min(ans,calc(i));
			ans=min(ans,calc(d/i));
		}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
