#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define lb(x) (x&(-x))
using namespace std;
ll a,b,d,ans;
ll sol(ll g)
{
	ll x=(a+g-1)/g,y=(b+g-1)/g;x*=g,y*=g;
	return x*y/__gcd(x,y);
}
void solve()
{
	cin>>a>>b;ans=1e18;
	d=abs(a-b);
	if(d==0)return cout<<a<<'\n',void();
	rep(i,1,sqrt(d))
		if(d%i==0)
			ans=min(ans,sol(i)),ans=min(ans,sol(d/i));
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
