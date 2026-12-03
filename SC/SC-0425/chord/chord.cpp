#include <bits/stdc++.h>
using namespace std;
using i32 = int;
using i64 = long long;
#define READ_FILE 1
i32 c,t;
inline i64 calc_lcm(i64 a,i64 b,i64 fct) {
	if(a % fct != 0) a = a - a % fct + fct;
	if(b % fct != 0) b = b - b % fct + fct;
	return a*b/__gcd(a,b);
}
vector<i64> extract(i64 b) {
	vector<i64> ret,tmp;
	for(i32 i=1;i*i<=b;i++) {
		if(i*i == b) ret.push_back(i);
		else if(b % i == 0) {
			ret.push_back(i);
			tmp.push_back(b/i);
		}
	}
	while(tmp.size()) {
		ret.push_back(tmp.back());
		tmp.pop_back();
	}
	return ret;
}
i32 main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
#if READ_FILE 
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif

	cin >> c >> t;
	while(t --) {
		i64 a,b;
		cin >> a >> b;
		// 保证a >= b便于处理
		if(a < b) swap(a, b);
		// a == b 不处理最优
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		// a-b == 1 无论如何处理必然互质，不处理最优
		if(a-b == 1) {
			cout << a*b << '\n';
			continue;
		}
		i64 diff = a - b;
		vector<i64> f = extract(diff);
		// 必然存在a_min,b_min均为k(k <- {f})的倍数时可能最小
		i64 ans = LLONG_MAX;
		for(i64 fct : f) {
			ans = min(ans, calc_lcm(a,b,fct));
		}
		cout << ans << '\n';
	}
	return 0;
}