#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+9;
int c,t,tot;
ll a,b;
ll fact[N],tmp[N];
ll gcd(ll x,ll y){
	if (y == 0) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x / gcd(x,y) * y;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a > b) swap(a,b);
		tot = 0;
		ll n = b - a;
		if (b % a == 0){
			cout<<b<<'\n';
			continue;
		}
		for (ll i = 1;i*i <= n;i++){
			if (n % i == 0){
				fact[++tot] = i;
				tmp[tot] = n / i;
			}
		}
		if (tmp[tot] == fact[tot]){
			for (ll i = 1;i < tot;i++){
				fact[tot+i] = tmp[tot-i];
			}
			tot = tot * 2 - 1;
		}else{
			for (ll i = 1;i <= tot;i++){
				fact[tot+i] = tmp[tot-i+1];
			}
			tot = tot * 2;
		}
		int l = lower_bound(fact+1,fact+tot+1,a) - fact;
		if (l > tot){
			ll delta;
			if (a % fact[tot] == 0) delta = 0;
			else delta = (a / fact[tot] + 1) * fact[tot] - a;
			a += delta;
			b += delta;
			cout<<lcm(a,b)<<'\n';
		}else{
			ll delta = fact[l] - a;
			a += delta;
			b += delta;
			cout<<lcm(a,b)<<'\n';
		}
		
	}
	return 0;
}
