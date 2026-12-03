#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18+5;
ll a,b;
ll solve(ll a,ll b,ll i){
	return (a+i)*(b+i)/__gcd(a+i,b+i);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int _,t;
	cin>>_>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1)
			cout<<solve(a,b,0)<<'\n';
		else{
			ll ans=inf,la=0;
			for(ll i=0;i<=100000ll;++i){
				ll g=__gcd(a+i,b+i);
				if(g<la)continue;
				la=g;
				ans=min(ans,(a+i)*(b+i)/g);
			}
			cout<<ans<<'\n';
		}
	}
}

