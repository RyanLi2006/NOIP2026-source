#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll gcd(ll a,ll b){
	if(a<b) swap(a,b);
	if(a%b==0) {
		return b;
	}
	else return gcd(b,a-b);
}
ll lca(ll a,ll b){
	ll x;
	x=gcd(a,b);
	ll aa=a/x;
	ll bb=b/x;
	return (aa*bb*b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		ll ans=INT_MAX;
		ll x=0;
		for(ll i=0;i<=a*b;i++,x++){
			if((a+x)%(b+x)==0) ans=min(ans,(a+x));
			else ans=min(ans,lca((a+x),(b+x)));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//我常常追忆过去
