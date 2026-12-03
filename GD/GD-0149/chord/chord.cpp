#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll lnf=1e18+1121;
int c_,T_,a,b;
ll calc(int val){
	const int x=(ll)(a+val-1)/val*val-a;
	const int a_=a+x,b_=b+x;
	return (ll)a_/__gcd(a_,b_)*b_;
}
void Solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	const int qwq=b-a;
	ll ans=(ll)a/__gcd(a,b)*b;
	for(int i=1;i*i<=qwq;i++){
		if(qwq%i>0) continue;
		ans=min(ans,calc(i));
		if(qwq/i!=i) ans=min(ans,calc(qwq/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_>>T_;
	while(T_--) Solve();
	return 0;
}
