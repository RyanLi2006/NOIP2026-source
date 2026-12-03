#include <bits/stdc++.h>
using namespace std;
typedef long long ll;


ll gcd_ft(ll a,ll b){
	if(!b)return a;
	return gcd_ft(b,a%b);
}
ll f(ll d,ll a,ll b){
	a=(a+d-1)/d*d;
	b=(b+d-1)/d*d;
	return a/gcd_ft(a,b)*b;
}
ll a,b;
ll solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(a==b){
		return b;
	}
	ll D=b-a;
	ll ans=a/gcd_ft(a,b)*b;
	for(ll j=1;j*j<=D;++j){
		if(D%j!=0)continue;
		ans=min(ans,f(j,a,b));
		ans=min(ans,f(D/j,a,b));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)printf("%lld\n",solve());
	return 0; 
}
