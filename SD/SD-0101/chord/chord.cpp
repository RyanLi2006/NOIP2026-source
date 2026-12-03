#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	if(x>y) swap(x,y);
	if(x==0) return y;
	return gcd(y%x,x);
}
ll up(ll x,ll y){
	if(x%y==0) return x/y;
	return x/y+1;
}
void solve(){
	ll a,b; scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	ll c=b-a,ans=a/gcd(a,b)*b;
	for(int i=1;1ll*i*i<=c;i++){
		if(c%i!=0) continue;
		ll z=1ll*up(a,i)*i-a; ans=min(ans,(a+z)/gcd(a+z,b+z)*(b+z));
		z=1ll*up(a,c/i)*(c/i)-a; ans=min(ans,(a+z)/gcd(a+z,b+z)*(b+z));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
