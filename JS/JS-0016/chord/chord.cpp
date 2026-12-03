#include<stdio.h>
#include<algorithm>
using namespace std;
using ll=long long;
ll a,b;
ll cal(ll t){
	ll x=(t-a%t)%t;
	return (a+x)/t*(b+x);
}
ll solve(){
	scanf("%lld%lld",&a,&b);
	if(a==b) return a;
	if(a>b) swap(a,b);
	ll d=b-a;
	ll ans=1e18;
	for(ll i=1;i*i<=d;++i) if(d%i==0) ans=min({ans,cal(i),cal(d/i)});
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;scanf("%*d%d",&T);
	while(T--) printf("%lld\n",solve());
}