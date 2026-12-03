#include<bits/stdc++.h>
using namespace std;
//bool beginmem;
//clock_t begintim;
#define N 500005
#define ll long long
#define ull unsigned long long
#define int long long
namespace ElEp {
	ll a, b, ans;
	void check(int mod) {
		int x = mod - b % mod;
		__int128 res = ((__int128)a * b + (__int128)(a + b) * x + (__int128)x * x) / mod;
		if(res < ans) ans = res;
		return ;
	}
	void __init__() {
		return ;
	}
	void work() {
		cin >> a >> b;
		if(a == b) {
			cout << a << '\n';
			return ;
		}
		if(a < b) swap(a, b);
		ll t = a - b;
		ans = a * b / __gcd(a, b);
		for(int i = 1; i * i <= t; ++i) {
			if(t % i) continue;
			check(i), check(t / i);
		}
		cout << ans << '\n'; 
		return ;
	}
}
bool endmem;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cout << fixed << setprecision(5);
	cerr << fixed << setprecision(5);
	signed c = 0, T = 1;
	cin >> c >> T;
//	begintim = clock();
	ElEp::__init__();
	while(T--) ElEp::work();
//	cerr << "Time used: " << (clock() - begintim) << " ms.\n";
//	cerr << "Memory used: " << abs(&endmem - &beginmem) / 1048576. << " MB.\n";
}
/*
author: Ethereal_loss & Eternal_poem
created: 2026/11/28 8:37:51
expectation: 100
finished: 8:56 正确性待定，但是只要不溢出我就胜利了 
0 1
63 1000000000

1999999874
*/

