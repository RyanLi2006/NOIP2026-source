#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
ll c,T,ans,a,b;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
void init(ll l,ll r,ll ls)
{
	ll x=(ls-l%ls)%ls;
	l+=x;r+=x;ans=l/gcd(l,r)*r;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ll ls=b-a;init(a,b,ls);
		for(ll i=1;i<=sqrt(ls);i++)
		{
			if(ls%i)continue;
			ll hop=ls/i;
			if(hop>=a)
			{
				ll x=hop-a;
				ans=min(ans,b+x);
			}
			hop=i;
			if(hop>=a)
			{
				ll x=hop-a;
				ans=min(ans,b+x);
			}
		}
		cout<<ans<<"\n";
	}
}
