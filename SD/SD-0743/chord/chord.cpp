#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,k,ans;
ll Gcd(ll x,ll y){
	if(y==0) return x;
	return Gcd(y,x%y);
}
ll calc(ll x){
	if(x>=b) return x;
	return ((b+x-1)/x)*x;
}
void check(ll i){
	ll x=calc(i);
	ll y=x-b+a;
	if(y<=(ans/(x/i))) ans=x/i*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a/Gcd(a,b)*b;
		if(a<b) swap(a,b);
		k=a-b;
		for(ll i=1;i*i<=k;i++){
			if(k%i) continue;
			check(i);
			check(k/i);
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
