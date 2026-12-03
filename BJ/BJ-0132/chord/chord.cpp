#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
ll A, B;

inline ll check(ll b, ll g){
	if(b % g == 0) return B * A / g;
	ll val = (b / g + 1ll) * g;
	return val * (val - B + A) / g;
}

int main(){
	ios::sync_with_stdio(false);
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--){
		cin >> A >> B;
		if(A < B) swap(A, B);
		if(A == B){
			cout << A << "\n";
			continue;
		}
		ll num = A - B, ans = 1e18 + 7;
		for(ll i = 1; i * i <= num; ++i){
			if(num % i == 0){
				ans = min(ans, check(B, i));
				if(i * i != num) ans = min(ans, check(B, num / i));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}