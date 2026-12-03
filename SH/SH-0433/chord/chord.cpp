// NOIP RP++
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int INF = 0x3f3f3f3f;
const ll INFLL = 0x3f3f3f3f3f3f3f3f;
int C, T;
ll ans, a, b;

template<typename T>
inline void chmax(T& a, const T b){ a = max(a, b); }
template<typename T>
inline void chmin(T& a, const T b){ a = min(a, b); }

inline ll lcm(ll a, ll b){ return a / __gcd(a, b) * b; }

inline void upd(ll a, ll b, ll d){
	const ll x = a % d ? d - (a % d) : 0;
	chmin(ans, lcm(a + x, b + x));
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> T;
	while(T --){
		cin >> a >> b;
		ans = lcm(a, b);
		ll d = abs(a - b);
		for(ll i = 1; i * i <= d; ++ i) if(!(d % i)){
			upd(a, b, i);
			upd(a, b, d / i);
		}
		cout << ans << '\n';
	}
}

