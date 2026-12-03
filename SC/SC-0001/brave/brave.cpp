#include <cstdio>
#include <algorithm>
#include <vector>

int read() {
	int num = 0;
	char f = 1, c = getchar();
	while (c < '0' || c > '9') {
		f = c ^ '-', c = getchar();
	}
	while (c >= '0' && c <= '9') {
		num = num * 10 + (c & 15), c = getchar();
	}
	return (f ? num : -num);
}

long long lread() {
	long long num = 0;
	char c = getchar();
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		num = num * 10 + (c & 15), c = getchar();
	}
	return num;
}

void write(long long x) {
	char buf[20], len = 0;
	while (x) {
		buf[len ++] = x % 10, x = x / 10;
	}
	while (len --) {
		putchar(buf[len] | 48);
	}
	putchar(' ');
	return;
}

const int inf = 1000000001;
int n, q, a[500002], pos[500002], extra[500000], res[500000][2];
std::vector<int> L[500002], R[500002], LQ[500002], RQ[500002];
long long pre[500003], re[500000];

int min(int x, int y) {
	return ((x < y) ? x : y);
}

int max(int x, int y) {
	return ((x > y) ? x : y);
} 

void init() {
	n = read() + 2, q = read();
	for (int i = 1; i < n - 1; i ++) {
		a[i] = read();
	}
	for (int i = 1; i < n - 1; i ++) {
		pos[i] = read();
	}
	pos[0] = -inf, pos[n - 1] = inf, a[0] = a[n - 1] = 0, pre[0] = 0;
	for (int i = 0; i < n; i ++) {
		pre[i + 1] = pre[i] + a[i];
	}
	for (int i = n - 2; ~i; i --) {
		for (int j: R[i + 1]) {
			if (pre[j] - pre[i + 1] < a[j]) {
				R[i].push_back(j);
			}
		}
		if (a[i + 1]) {
			R[i].push_back(i + 1);
		}
	}
	for (int i = 1; i < n; i ++) {
		for (int j: L[i - 1]) {
			if (pre[i] - pre[j + 1] < a[j]) {
				L[i].push_back(j);
			}
		}
		if (a[i - 1]) {
			L[i].push_back(i - 1);
		}
	}
	for (int i = 0; i < q; i ++) {
		extra[i] = read();
		int x = read(), y = std::lower_bound(pos, pos + n, x) - pos - 1;
		re[i] = lread() + x - pos[y] + 1, RQ[y].push_back(i), res[i][0] = res[i][1] = pos[y];
	}
	return;
}

void calculate() {
	for (int d = 0; d < 60; d ++) {
		for (int i = 0; i < n; i ++) {
			if (R[i].empty() || ((pre[R[i].back()] - pre[i + 1]) >> d)) {
				continue;
			}
			int check_point = R[i].back();
			std::vector<int> tmp;
			for (int qid: RQ[i]) {
				if (res[qid][1] > pos[check_point] || extra[qid] + pre[check_point] - pre[i + 1] >= a[check_point]) {
					tmp.push_back(qid);
					continue;
				}
				if (re[qid] <= pos[check_point] - pos[i]) {
					res[qid][1] = max(res[qid][1], pos[i] + re[qid]);
				} else {
					res[qid][1] = pos[check_point], re[qid] -= pos[check_point] - pos[i], LQ[check_point].push_back(qid);
				}
			}
			RQ[i] = tmp;
		}
		for (int i = 0; i < n; i ++) {
			if (L[i].empty() || ((pre[i] - pre[L[i].back() + 1]) >> d)) {
				continue;
			}
			int check_point = L[i].back();
			std::vector<int> tmp;
			for (int qid: LQ[i]) {
				if (res[qid][0] < pos[check_point] || extra[qid] + pre[i] - pre[check_point + 1] >= a[check_point]) {
					tmp.push_back(qid);
					continue;
				}
				if (re[qid] <= pos[i] - pos[check_point]) {
					res[qid][0] = min(res[qid][0], pos[i] - re[qid]);
				} else {
					res[qid][0] = pos[check_point], re[qid] -= pos[i] - pos[check_point], RQ[check_point].push_back(qid);
				}
			}
			LQ[i] = tmp;
		}
		for (int i = 0; i < n; i ++) {
			if (R[i].empty() || ((pre[R[i].back()] - pre[i + 1]) >> d)) {
				continue;
			}
			int check_point = R[i].back();
			std::vector<int> tmp;
			for (int qid: RQ[i]) {
				if (res[qid][1] > pos[check_point] || extra[qid] + pre[check_point] - pre[i + 1] >= a[check_point]) {
					tmp.push_back(qid);
					continue;
				}
				if (re[qid] <= pos[check_point] - pos[i]) {
					res[qid][1] = max(res[qid][1], pos[i] + re[qid]);
				} else {
					res[qid][1] = pos[check_point], re[qid] -= pos[check_point] - pos[i], LQ[check_point].push_back(qid);
				}
			}
			RQ[i] = tmp, R[i].pop_back();
		}
		for (int i = 0; i < n; i ++) {
			if (L[i].empty() || ((pre[i] - pre[L[i].back() + 1]) >> d)) {
				continue;
			}
			int check_point = L[i].back();
			std::vector<int> tmp;
			for (int qid: LQ[i]) {
				if (res[qid][0] < pos[check_point] || extra[qid] + pre[i] - pre[check_point + 1] >= a[check_point]) {
					tmp.push_back(qid);
					continue;
				}
				if (re[qid] <= pos[i] - pos[check_point]) {
					res[qid][0] = min(res[qid][0], pos[i] - re[qid]);
				} else {
					res[qid][0] = pos[check_point];
				}
			}
			LQ[i] = tmp, L[i].pop_back();
		}
	}
	for (int i = 0; i < n; i ++) {
		for (int qid: LQ[i]) {
			if (pos[i] - re[qid] < -inf) {
				res[qid][0] = -inf;
			} else {
				res[qid][0] = min(res[qid][0], pos[i] - re[qid]);
			}
		}
		for (int qid: RQ[i]) {
			if (pos[i] + re[qid] > inf) {
				res[qid][1] = inf;
			} else {
				res[qid][1] = max(res[qid][1], pos[i] + re[qid]);
			}
		}
		LQ[i].clear(), RQ[i].clear();
	}
	for (int i = 0; i < q; i ++) {
		int l = std::lower_bound(pos, pos + n, res[i][0] + 1) - pos, r = std::lower_bound(pos, pos + n, res[i][1]) - pos;
		write(pre[r] - pre[l] + extra[i]);
	}
	putchar('\n');
	return;
}

void solve() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read();
	int T = read();
	while (T --) {
		init(), calculate();
	}
	return;
}

int main() {
	solve();
	return 0;
}