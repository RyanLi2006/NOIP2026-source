#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 2e18;

int c,t;
ll a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t-->0){
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(a==b){
			cout << a << '\n';
			continue;
		}
		ll dl=b-a;
		ll ans=INF;
		for(ll gd=1;gd*gd<=dl;++gd){
			if(dl%gd) continue;
			ll na=a+gd-(a%gd);
			if(a%gd==0) na=a;
			ll nb=b+(na-a);
			ans=min(ans,na*nb/__gcd(na,nb));
			
			ll ngd=dl/gd;
			na=a+ngd-(a%ngd);
			if(a%ngd==0) na=a;
			nb=b+(na-a);
			ans=min(ans,na*nb/__gcd(na,nb));
		}
		cout << ans << '\n';
	}

	return 0;
}
// final ver.

