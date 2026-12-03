#include<bits/stdc++.h>
using namespace std;
constexpr int N = 100005;
#define ll long long
bool isprime[N];
vector<ll> G;
void init(){
	for(int i = 2 ; i <= 100000 ; i++){
		if(isprime[i] == false){
			G.push_back(i);
			for(int j = 2 ; j * i <= 100000 ; j++){
				isprime[i * j] = true;
			}
		}
	}
}
void solve(){
	ll a , b;
	cin >> a >> b;
	if(a < b) swap(a , b);
	if(a == b + 1){
		cout << a * b << endl;
		return ;
	}
	if(a == b){
		cout << a << endl;
		return ;
	}
	if(a % b == 0){
		cout << a << endl;
		return;
	}
	ll t = a - b;
	ll t1 = t;
	vector<ll> mp;
	mp.push_back(1);
	for(auto v : G){
		while(t1 % v == 0){
			mp.push_back(v);
			t1 /= v;
		}
	}
	if(t1 != 1){
		mp.push_back(t1);
	}
	ll ans1 = 1000000000000000000;
	ll lst = -1;
	for(auto v : mp){
//		ll tt1 = t; 
		t /= v;
		ll l = 1;
		ll r = a / t + 1;
		ll ans = 0;
		while(l <= r){
			ll mid = (l + r) / 2;
			if(mid * t >= b){
				ans = mid;
				r = mid - 1;
			}else{
				l = mid + 1;
			}
		}
		ll now_p = ans * t;
		ll b1 = ans * t;
		ll a1 = a + (b1 - b);
		ans1 = min(ans1 , (a1 / t) * b1);
//		cout << t << " " << ans1 << " " << a1 << " " << b1 << " " << ans << endl;
//		t = tt1;
	}
	cout << ans1 << endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T , c;
	cin >> c >> T;
	init();
	while(T--){
		solve();
	}
} 
