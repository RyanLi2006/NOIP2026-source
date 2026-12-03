#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll l, r;
ll gcd(ll x, ll y){
	while(y){
		if(y == 0) return x;
		int l1 = x;
		x = y;
		y = l1%y;
	}
	return x;
}
ll zxgbs(ll x, ll y){
	int g1 = gcd(x, y);
	if(g1 == 1) return x * y;
	for(int i = max(x / g1, y / g1); i * g1 <= 1e18; i ++){
		if(i * g1 % x == 0 && i * g1 % y == 0) return i * g1;
	}
	return 0;
} 
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t --){
		cin>>l>>r;
		if(l > r) swap(l, r);
		if(abs(r - l) == 1){
			cout<<l * r<<"\n";
			continue;
		}
		if(l == r){
			cout<<l<<'\n';
			continue;
		}
		
//		ll s1 = gcd(l, r);
		ll ans = zxgbs(l, r);
		while(l < 1e18 && r < 1e18){
			l ++;
			r ++;
			
			if(l % r == 0 || r % l == 0) {
				ans = min(ans, r);
				break;
			}
			ans = min(ans, zxgbs(l, r));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
