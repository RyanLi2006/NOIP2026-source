#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,a,b;
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		ll t=b-a;//t=b-a(a<b) 
		ll ans=LLONG_MAX-1;
		for(ll g1=1;g1*g1<=t;g1++){//枚举g1
			if(t%g1) continue;//g1不是t的因数 
			ll g2=t/g1;//获得g2,同时也是k2-k1 
			ll k1=a/g1,k2=b/g1;//先算g1 
			if(a/g1*g1<a) k1++;
			if(b/g1*g1<b) k2++;
			ans=min(ans,g1*k1*k2);
			k1=a/g2,k2=b/g2;//对g2再来一遍 
			if(a/g2*g2<a) k1++;
			if(b/g2*g2<b) k2++;
			ans=min(ans,g2*k1*k2);
		}
		if(a==b) cout << a << '\n';
		else cout << ans << '\n';
	}
	return 0;
}
