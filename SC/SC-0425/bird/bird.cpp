#include <bits/stdc++.h>
using namespace std;
using i32 = int;
using i64 = long long;
const i32 MOD = 1e9+7;
const i32 N = 5e3+5;
#define READ_FILE 1
i32 c,t;
i32 n,p;
i32 a[N],pre[N];
i64 qmodpow(i64 base, i64 idx, i64 mod) {
	i64 ret = 0;
	idx %= mod;
	while(idx) {
		if(idx & 1) (ret *= base) %= mod;
		(base *= base) %= mod;
		idx >>= 1;
	}
	return ret;
}
void mark(i32* v,i32 mid, i32 r) {
	for(i32 i=max(mid-r, 1);i<=min(mid+r, n);i++) {
		v[i] = mid;
	}
}
// 遗憾离场，没时间写了，早知道应该先测一下i32*能不能给set用的，这波卡了。。
// 唉，cpp不会对这些倒有问题没有问题的东西做提示，还能过编译，难受啊。。。
unordered_set<i32*> st;
void process(i32* v, i32 lst) {
	st.insert(v);
	i32* _v;
	memcpy(_v, v, (n+1)*sizeof(i32));
	for(i32 i=1;i<=n;i++) {
		if(i == lst) continue;
		for(i32 j=0;j<=max(i-1,n-i);j++) {
			mark(_v, i, j);
			if(!st.count(_v)) process(_v, i);
		}
	}
}
i32 main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
#if READ_FILE 
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
#endif
	
	cin >> c >> t;
	while(t --) {
		cin >> n >> p;
		for(i32 i=1;i<=n;i++) {
			cin >> a[i];
			pre[i] = pre[i-1] + a[i];
		}
	}
	
	process(a, 0);
	i64 ans = 0;
	for(i32* e : st) {
		i64 b = 0;
		for(i32 i=1;i<=n;i++) {
			b += e[i];
		}
		(ans += qmodpow(p, b, MOD)) %= MOD;
	}
	cout << ans << '\n';
	return 0;
}