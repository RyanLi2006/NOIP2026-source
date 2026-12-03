/*
啊啊啊，T1 不会qwq
 
欸！我好会了！

设 x = ceil(max(a, b) / |a - b|)
ans = (x - 1) * x * |a - b|

挂掉了qwq

欧～，a : b 可以是 1 : n，额外处理一下即可
- - -
eee，好像都假了qwq

不过最终是 n : m 的形式，让 a > b，则 a : b : a - b = n : m : n - m

答案为 n * b = (m + (n - m)) * b，注意到 t <= 100，显然可以枚举 a - b : n - m
*/
#include<bits/stdc++.h>
#define int long long

using namespace std;

int get(int a, int b, int i) {
	a = ((a + i - 1) / i) * i;
	b = ((b + i - 1) / i) * i;
	return a / i * b;
}

void solve() {
	int a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	if(a == b) {cout << a << '\n'; return;}
	int qwq = a - b, ans = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i * i <= qwq; i++) {
		if(qwq % i) continue;
		ans = min(ans, get(a, b, i));
		int j = qwq / i;
		if(qwq % j) continue;
		ans = min(ans, get(a, b, j));
	} cout << ans << '\n';
}

signed main(void) {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T; cin >> C >> T;
	while(T--) solve(); 
	return 0;
}
// diff chord.out chord.ans
