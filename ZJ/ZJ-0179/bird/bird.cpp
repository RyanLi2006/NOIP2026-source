#include<bits/stdc++.h>
using namespace std;
//bool beginmem;
//clock_t begintim;
#define N 500005
#define ll long long
#define ull unsigned long long
#define int long long
#define mod 1000000007
namespace ElEp {
	int fpow(int a, int p) {
		int ans = 1;
		while(p) {
			if(p & 1) ans = ans * a % mod;
			a = a * a % mod;
			p >>= 1;
		}
		return ans;
	}
	unordered_set<ull> st;
	int a[N], n, p, ans = 0;
	ull hash() {
		ull key = 0;
		for(int i = 1; i <= n; ++i) {
			key = key * (n + 1) + a[i];
		}
		return key;
	}
	void dfs() {
		for(int i = 1; i <= n; ++i) {
			for(int l = i; l; --l) {
				for(int r = i; r <= n; ++r) {
					vector<int> tmp(n + 1);
					for(int j = l; j <= r; ++j) tmp[j] = a[j];
					for(int j = l; j <= r; ++j) a[j] = i;
					ull key = hash();
					if(!st.count(key)) {
						int sum = 0;
						for(int j = 1; j <= n; ++j) sum += a[j];
						(ans += fpow(p, sum)) %= mod;
						st.insert(key);
						dfs();
					}
					for(int j = l; j <= r; ++j) a[j] = tmp[j];
				}
			}
		} 
	}
	void __init__() {
		return ;
	}
	void work() {
		cin >> n >> p;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		ans = 0;
		st.clear();
		ull key = hash();
		if(!st.count(key)) {
			int sum = 0;
			for(int j = 1; j <= n; ++j) sum += a[j];
			(ans += fpow(p, sum)) %= mod;
			st.insert(key);
			dfs();
		}
		cout << ans << '\n'; 
		return ;
	}
}
//bool endmem;
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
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
created: 2026/11/28 12:41:50
expectation:
finished:

*/

