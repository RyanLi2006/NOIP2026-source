#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define per(i,a,b) for(int i=(a);i>=(int)(b);i--)
#define all(v) v.begin(),v.end()
#define pb emplace_back
#define lb(x) ((x) & -(x))
#define mkp make_pair
#define fi first
#define se second
using namespace std;

void solve()
{
	int a,b; cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b) return cout<<a<<"\n",void();
	int dlt=a-b,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=dlt;i++)
	{
		if(dlt%i) continue;
		int x=i-b%i;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		if(dlt/i!=i)
		{
			x=dlt/i-b%(dlt/i);
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--) solve();
	return 0;
}