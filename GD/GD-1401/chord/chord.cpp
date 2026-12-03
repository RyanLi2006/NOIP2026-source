#include<bits/stdc++.h>
#define Crystal_poem return
#define code 0
#define lowbit(x) (x & -x)
#define pair pair<int, int>
#define pb push_back
#define fi first
#define se second
#define int long long
using namespace std;
int a, b;
int gcd(int a, int b) {return ! b ? a : gcd(b, a % b);}
int ceil(int a, int b) {return (a % b == 0) ? a / b : a / b + 1;}
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	int c = b - a, ans = a / gcd(a, b) * b;
	for(int i = 1; i * i <= c; i++) {
		if(c % i != 0) continue ;
		int d = c / i, x = d * ceil(a, d), y = b + x - a;
		
		ans = min(ans, x / gcd(x, y) * y);
		d = i; x = d * ceil(a, d), y = b + x - a;
		ans = min(ans ,x / gcd(x, y) * y);
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while(t--) solve(); 
	Crystal_poem code ;
}
/*
最小公倍数其实可以表示为两个数的乘积除以最大公约数对不对
那么最大公约数再怎么大也不可能大过两个数的差
然后两个数的差就说明必然是除以这个数是同于
所以只需要变成大于的第一个倍数即可了
但是有时候是不是不一定呢，比如说两个数差距很大的时候
但是是不是可以枚举是差的哪个因数啊
因为如果你的最大公约数没有变大的话你必然是直接乘就是 x = 0 是最优的
所以我必然要变大，要变大的话必然是差的某个因数
然后 1e9 以内因数不会很多的啦，枚举也不过是根号的复杂度肯定是能过的
因为同余嘛一定是大于的第一个倍数就好了 
*/
