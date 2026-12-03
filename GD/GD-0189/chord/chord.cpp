#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll inf=1e18+10;

void Solve(){
	ll a,b,d,ans=inf;
	cin>>a>>b,d=abs(a-b);
	if(a==b){cout<<a<<'\n';return;}
	#define f(x) (((a-1)/(x)+1)*((b-1)/(x)+1)*(x))
	for(ll i=1,n=sqrt(d);i<=n;++i)
		if(!(d%i))ans=min({ans,f(i),f(d/i)});
	cout<<ans<<'\n';
}
int main(){
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
