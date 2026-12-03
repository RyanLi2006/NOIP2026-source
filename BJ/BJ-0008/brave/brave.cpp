#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 500005
int T, n, q, a[MAXN], x[MAXN], b[MAXN], y[MAXN], c[MAXN], ls[MAXN], rs[MAXN];
vector<int> qs[MAXN];
int psum[MAXN];
vector<int> luseful, ruseful;
void solve(int l, int r, int maxp) {
	/*
	cout << "========================" << endl;
	cout << "solve " << l << ' ' << r << ' ' << maxp << endl;
	cout << "luseful : ";
	for (int i : luseful) cout << i << ' ';
	cout << endl;
	cout << "ruseful : ";
	for (int i : ruseful) cout << i << ' ';
	cout << endl;
	*/
	if (l > r) {
		for (int qid : qs[l]) {
			// cout << "solve " << qid << endl;
			vector<int>::reverse_iterator itl = luseful.rbegin(), itr = ruseful.rbegin();
			bool nowway = 1; // 1 -> ; 0 <-
			while (1) {
				if (nowway) {
					// cout << "try right " << b[qid] << ' ' << y[qid] << ' ' << c[qid] << "   " << x[*itr] << ' ' << a[*itr] << endl;
					if (c[qid] < x[*itr] - y[qid]) break;
					if (b[qid] < a[*itr]) {
						if (b[qid] < a[*itl]) break;
						c[qid] -= x[*itr] - y[qid];
						y[qid] = x[*itr];
						nowway = 0;
					} else {
						// cout << "eat right" << endl;
						if (c[qid] < x[*(itr + 1)] - y[qid]) {
							int ed = upper_bound(x + 1, x + n + 1, y[qid] + c[qid]) - x - 1;
							b[qid] += psum[ed] - psum[*itr - 1];
							break;
						}
						b[qid] += psum[*(itr + 1) - 1] - psum[*itr - 1];
						itr++;
					}
				} else {
					// cout << "try left " << b[qid] << ' ' << y[qid] << ' ' << c[qid] << "   " << x[*itl] << ' ' << a[*itl] << endl;
					if (c[qid] < y[qid] - x[*itl]) break;
					if (b[qid] < a[*itl]) {
						if (b[qid] < a[*itr]) break;
						c[qid] -= y[qid] - x[*itl];
						y[qid] = x[*itl];
						nowway = 1;
					} else {
						// cout << "eat left" << endl;
						if (c[qid] < y[qid] - x[*(itl + 1)]) {
							int ed = lower_bound(x + 1, x + n + 1, y[qid] - c[qid]) - x;
							b[qid] += psum[*itl] - psum[ed - 1];
							break;
						}
						// cout << *itl << " to " << *(itl + 1) << endl;
						b[qid] += psum[*itl] - psum[*(itl + 1)];
						itl++;
					}
				}
			}
		}
		return;
	}
	vector<int> tmp = ruseful;
	while (a[tmp.back()] <= psum[tmp.back() - 1] - psum[maxp - 1]) {
		tmp.pop_back();
	}
	tmp.push_back(maxp);
	tmp.swap(ruseful);
	solve(l, maxp - 1, ls[maxp]);
	tmp.swap(ruseful);
	tmp = luseful;
	while (a[tmp.back()] <= psum[maxp] - psum[tmp.back()]) {
		tmp.pop_back();
	}
	tmp.push_back(maxp);
	tmp.swap(luseful);
	solve(maxp + 1, r, rs[maxp]);
	tmp.swap(luseful);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 0; i <= n + 1; i++) {
			ls[i] = rs[i] = 0;
			qs[i].clear();
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			psum[i] = psum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> c[i];
			qs[lower_bound(x + 1, x + n + 1, y[i]) - x].push_back(i);
		}
		vector<int> sta;
		for (int i = 1; i <= n; i++) {
			while (!sta.empty() && a[sta.back()] < a[i]) {
				rs[sta.back()] = ls[i];
				ls[i] = sta.back();
				sta.pop_back();
			}
			sta.push_back(i);
		}
		for (int i = 1; i < sta.size(); i++) rs[sta[i - 1]] = sta[i];
		// for (int i = 1; i <= n; i++) {
			// cout << i << ' ' << a[i] << ' ' << ls[i] << ' ' << rs[i] << endl;
		// }
		luseful = {0};
		ruseful = {n + 1};
		a[0] = a[n + 1] = 1e18;
		x[0] = -1e18;
		x[n + 1] = 1e18;
		solve(1, n, sta[0]);
		for (int i = 1; i <= q; i++) {
			cout << b[i] << " \n"[i == q];
		}
	}
	cout.flush();
	return 0;
}

/*

在笛卡尔树上 DFS，维护左侧祖先和右侧祖先的有效位置集合（大小分别为 log_2(V)）
然后模拟合并
有效位置需要记录吃掉所必须的体积、吃掉后（再加上另一侧的收益）的总收益

*/
