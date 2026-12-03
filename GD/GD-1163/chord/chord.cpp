#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5201314,oo=LLONG_MAX;
ll testid,Q;
ll a,b;
//==========================================================
ll solve(ll ys){
	if(ys==1) return a*b/__gcd(a,b);
	ll neda=ys-(a%ys);
	if(neda==ys) neda=0;
	ll nedb=ys-(b%ys);
	if(nedb==ys) nedb=ys;
	if(nedb!=neda) return oo;
	ull res=(ull)(a+neda)*(ull)(b+nedb);
	res=res/(ull)__gcd(a+neda,b+nedb);
//	res*=(b+nedb); res/=__gcd(a+neda,b+nedb);
//	cout<<ys<<": "<<res<<' '<<neda<<' '<<nedb<<'\n';
	return res;
}
//==========================================================
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("ans.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>testid;
	cin>>Q;
	while(Q--){
		cin>>a>>b;
		ll det=max(a,b)-min(a,b);
		if(det==0){ cout<<a<<'\n'; continue; }
		ll ans=oo;
		for(int i=1;i<=sqrt(det);i++){
			if(det%i) continue;
			ans=min(ans,solve(i));
			if(det/i!=i){
//				ll now=solve(det/i);
//				if(ans>now) ans=now;
				ans=min(ans,solve(det/i));
			}
		} cout<<ans<<'\n';
	}	
	return 0;
}
