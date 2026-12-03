#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define debug(...) fprintf(stderr,__VA_ARGS__)
using namespace std;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll lcm(ll a,ll b){ return a/__gcd(a,b)*b; }
void solve(){
	ll n,m; cin>>n>>m;
	ll d=abs(n-m),ans=lcm(n,m);
	auto chk=[&](ll w){
		ans=min(ans,lcm((n+w-1)/w*w,(m+w-1)/w*w)); };
	for(int i=1;i*i<=d;i++)
		if(d%i==0) chk(i),chk(d/i);
	printf("%lld\n",ans);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--) solve();
	return 0;
}