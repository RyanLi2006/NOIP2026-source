#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;
ll a, b, ans;

vector <ll> elm;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b)
			swap(a, b);
		if(b % a == 0) {
			cout << b << "\n";
			continue;
		}
		if(b-a == 1) {
			cout << a*b << "\n";
			continue;
		}
		elm.clear();
		ll n = b-a;
		for(ll i = 1; i*i <= n; i++) {
			if(n % i == 0) {
				elm.emplace_back(i);
				elm.emplace_back(n/i);
			}
		}
		unique(elm.begin(), elm.end());
		sort(elm.begin(), elm.end());
		ll l = 0, r = elm.size()-1;
		while(l < r) {
 			ll mid = (l+r) >> 1;
			if(n/elm[mid] > a) {
				l = mid+1;
				if(n/elm[l] < a) {
					ans = elm[mid];
					break;
				}
			} else {
				r = mid;
			}
			ans = elm[mid];
		}
		cout << n+n/ans << "\n";
	}
	return 0;
}
