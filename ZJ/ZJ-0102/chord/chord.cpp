#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void mymain(){
	int a,b;
	cin>>a>>b;
	if(a==b) return cout<<a<<'\n',void();
	int x=abs(a-b);
	ll ans=2e18;
	for(int i=1;i*i<=x;i++){
		if(x%i) continue;
		int aa=((a+i-1)/i)*i,bb=((b+i-1)/i)*i;
		ans=min(ans,1ll*aa/__gcd(aa,bb)*bb);
		int j=x/i;
		aa=((a+j-1)/j)*j,bb=((b+j-1)/j)*j;
		ans=min(ans,1ll*aa/__gcd(aa,bb)*bb);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0);
	int Typ,_;
	cin>>Typ>>_;
	while(_--) mymain();
	return 0;
}