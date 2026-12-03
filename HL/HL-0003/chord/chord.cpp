#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,l,r,delt;
ll lis[222222];
ll cnt;
ll ans;
ll gcd(ll a,ll b){
	if(b == 0){
		return a;
	}
	else{
		return gcd(b,a%b);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> l >> r;
		if(l > r){
			swap(l,r);
		}
		cnt = 0;
		ans = l * r/gcd(l,r);
		delt = r-l;
		if(delt == 0){
			cout << l << '\n';
			continue;
		}
		
		for(int i = 1;i * i <= delt;i++){
			if(delt % i == 0){
				cnt += 1;
				lis[cnt] = i;
				if(delt / i != i){
					cnt += 1;
					lis[cnt] = delt / i;
				}
			}
		}
		for(int i = 1;i <= cnt;i++){
			ll orz = (lis[i]-(l%lis[i]))%lis[i];
			ans = min(ans,(l+orz)*(r+orz)/gcd(l+orz,r+orz));
		}
		cout << ans << '\n';
	}
}
