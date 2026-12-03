#include<cstdio>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iostream>
#include<cstring>
typedef long long ll;
const ll llinf=1e18;
namespace my{
	template<typename now_type>now_type max(now_type x,now_type y){return x>y?x:y;}
	template<typename now_type>now_type min(now_type x,now_type y){return x<y?x:y;}
	template<typename now_type>now_type abs(now_type x){return x>0?x:-x;}
	template<typename now_type>void swap(now_type &x,now_type &y){now_type z=x;x=y,y=z;return;}
} 
void solve(){
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b) my::swap(a,b);
	ll max_gcd_val=b-a;
	ll ans=llinf;
	for(ll i=1;i*i<=max_gcd_val;i++){
		if(max_gcd_val%i) continue;
		if(1){
			int now_gcd_val=i;
			ans=my::min(ans,((a+now_gcd_val-1)/now_gcd_val)*((b+now_gcd_val-1)/now_gcd_val)*now_gcd_val);
		}
		if(1){
			int now_gcd_val=max_gcd_val/i;
			ans=my::min(ans,((a+now_gcd_val-1)/now_gcd_val)*((b+now_gcd_val-1)/now_gcd_val)*now_gcd_val);
		}
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	scanf("%d",&c);
	int T=1;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
