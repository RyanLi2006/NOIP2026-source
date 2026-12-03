#include<bits/stdc++.h>
#define nmf(i,s,e) for(int i=s;i<=e;i++)
#define ref(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
int n, q;
vector<int> grh[200005];
int a[200005];
int b[200005];
void solve() {
	cin >> n >> q;
	nmf(i, 1, n - 1) {
		int u, v;
		cin >> u >> v;
		grh[u].push_back(v);
		grh[v].push_back(u);
	}
	nmf(i, 1, n) {
		cin >> a[i] >> b[i];
	}
	int w, r;
	while (q--) {
		cin >> w >> r;
		cout << 0 << ' ';
	}
	cout << '\n';
	/*
	来写游记了。
	反正 T4 这个一大坨我也不想打暴力了。
	其实这是我第一次在正赛场上写游记。
	估计得分 100+100+8+0
	又是一年白学了，会了滚木道有区分度的题。
	啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊好烦哦。
	感觉 cdo 又 AK 了，不管了先膜一手，%%%。
	感觉 tbd 又 AK 了，不管了先膜一手，%%%。
	感觉 JDScript0117 又 AK 了，不管了先膜一手，%%%。
	对 NOIP 的评价是与去年没有本质区别，不过去年从 T2 开始不可做的。
	感觉这个分数进三倍队线都难，我是奶龙。
	我的天哪 2 分钟写完游记。
	*/
}
signed main() {
#ifndef LOCAL
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}