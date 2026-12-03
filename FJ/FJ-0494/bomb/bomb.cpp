// bomb
#include <bits/stdc++.h>
using namespace std;
namespace kqpkao_namespace{

const int N = 2e5 + 5;
long long s[N];
int n, q;
inline void solve(){
	scanf("%d%d", &n, &q);
	for (int a, b, i = 1; i <= n; ++i){
		scanf("%d%d", &a, &b);
		s[i] = min(a, b);
	}
	sort(s + 1, s + n + 1);
	for (int u, v, i = 2; i <= n; ++i){
		scanf("%d%d", &u, &v);
		s[i] += s[i - 1];
	}
	for (long long w, r; q--; ){
		scanf("%lld%lld", &w, &r);
		printf("%lld%c", w >= n ? 0 : s[n - w], " \n"[q == 0]);
	}
	return;
}
inline int k_main(){
	int testid, _;
	scanf("%d%d", &testid, &_);
	while (_--) solve();
	return 0;
}

}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	return kqpkao_namespace::k_main();
}