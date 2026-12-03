#include <bits/stdc++.h>
#define pb emplace_back
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using ld = long double;
using namespace std;
bool ST;

int a,b;

void solve(){
	cin >> a >> b;
	if (a > b) swap(a,b);
	if (a == b) return cout << a << '\n',void();
	int n = b - a;
	vector<int> d;
	for (int i = 1;i * i <= n;++i){
		if (n % i == 0){
			d.pb(i);
			if (i * i != n) d.pb(n / i);
		}
	}i64 ans = (i64)a * b / __gcd(a,b);
	for (auto g : d){
		i64 val = (a + g - 1) / g * g;
		i64 x = val - a;
		i128 cur = (i128)((i128)a + x) * ((i128)b + x) / ((i128)__gcd((int)(a + x),(int)(b + x)));
		if (cur > (i64)ans) continue;
		ans = min(ans,(i64)cur);
	}cout << ans << '\n';
}

bool ED;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
	mt19937 rnd(time(0));
	
	int c,T;cin >> c >> T;
	while (T--) solve();
	
	cerr << "\ntime used: " << (ld)clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
	cerr << "memory used: " << (ld)abs(&ST - &ED) / 1024.0 / 1024.0 << " MB\n";
	return 0;	 
}
