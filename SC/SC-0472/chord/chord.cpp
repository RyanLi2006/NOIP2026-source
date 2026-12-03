#include<bits/stdc++.h>
#define i128 __int128
#define ll long long
#define Pii pair<int,int>
#define fi first
#define se second

using namespace std;
const int N=1e5+10;

ll a,b,c,ans;

inline void add(int y)
{
	ll x=(b+y-1)/y*y-b;
	ans=min(ans,(a+x)*(b+x)/y);
}

inline void solve()
{
	cin>>a>>b; ans=1e18;
	if(a==b) {cout<<a<<"\n"; return;}
	if(a<b) swap(a,b); c=a-b;
	for(int i=1;i*i<=c;++i) if(!(c%i)) add(i),add(c/i);
	cout<<ans<<"\n";
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t; cin>>c>>t;
	while(t--) solve();
	return 0;
}