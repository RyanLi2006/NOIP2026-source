#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans;
void solve(int d){
	int va, vb, x;
	if (b > d)
		va = a + (d - a % d) % d,
		vb = b + (d - b % d) % d;
	else va = a + d - b, vb = d;
	ans = min(ans, va / d * vb);
}signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t -- && cin >> a >> b){
		if (a < b)swap(a, b);
		int v = a - b;ans = 5e18;
		if (a == b){cout << a << '\n';continue;}
		for (int i = 1; i * i <= v; i ++)
			if (v % i == 0)solve(i), solve(v / i);
		cout << ans << '\n';
	}return 0;
}
/*
考虑 a - b 不变，而 gcd(a, b) = gcd(a - b, b)
且 gcd(a + x, b + x) = gcd(a - b, b + x)
所以最终的 d \in [1, a - b]
于是枚举 d 的话能够拿到 75 pts
具体地，枚举 d = gcd(a - b, b + x) 的值
则 ans = (a + x)(b + x) / d
要求 x 最小，即 (b + x) 最小
故而取 b + x = b + (d - b % d)
x = d - b % d
答案为 min((a + x)(b + x) / d)
然而题目的范围要求 O(t \sqrt(a - b)) 复杂度
考虑枚举 a - b 的因数，做完了 
*/
