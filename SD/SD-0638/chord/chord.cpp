#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll ans;
ll gcd(ll a,ll b){
	if(a<b) swap(a,b);
	if(a%b==0) return b;
	else gcd(a%b,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		ll g,aa,bb;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		g=gcd(a,b);
		bb=b/g;
		ans=a*bb;
		for(ll i=1;i<=a-b;i++){
			ll xa=a+i,xb=b+i;
			ll gg=gcd(xa,xb);
			bb=xb/gg;
			ans=min(ans,xa*bb);
			if(xa%xb==0) break;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
