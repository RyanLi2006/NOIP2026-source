#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
constexpr ll N=1e5+5,inf=1e18;
ll wk,T,a,b;
inline ll calc(ll x){
	ll tmp=(b+x-1)/x*x;
	return tmp-b;
}
signed main(){
    ios::sync_with_stdio(0),cout.tie(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>wk>>T;
    while(T--){
    	cin>>a>>b;
    	if(a>b) swap(a,b);
    	ll ans=inf;ll c=b-a;
    	if(a==b) ans=a;
    	for(ll i=1;i*i<=c;i++){
    		if(c%i==0){
    			ll t=calc(i);
    			ans=min(ans,(a+t)/i*(b+t));
    			t=calc(c/i);
    			ans=min(ans,(a+t)/(c/i)*(b+t));
			}
		}
		cout<<ans<<"\n";
    }
    return 0;
}