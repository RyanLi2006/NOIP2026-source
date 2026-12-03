#include <bits/stdc++.h>

#define int long long 

#define PII pair<int, int>

#define mkp make_pair

using namespace std;

const int N = 5e5 + 10;

int n, q;
int a[N];
int a_sum[N]; //qzh 
int x[N];
int st[N][21];

void readin() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		a_sum[i] = a_sum[i - 1] + a[i]; 
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
}

int getmax(int l, int r) {
	int len = r - l + 1;
	int k = __lg(len);
	return max(st[l][k], st[r - (1ll << k) + 1][k]);
}

void preprocess_st() {
	for (int i = 1; i <= n; ++i) {
		st[i][0] = a[i];		
	}	
	for (int j = 1; j <= 20; ++j) {
		for (int i = 1; i + (1ll << j) - 1 <= n; ++i) {
			st[i][j] = max(st[i][j - 1], st[i + (1ll << (j - 1))][j - 1]);
		}
	}
}

int lmonst(int p) {
	int l = 1, r = n;
	int mid = 0, ans = -1;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x[mid] <= p) {
			ans = mid;
			l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return ans;
}

int rmonst(int p) {
	int l= 1, r = n;
	int mid = 0, ans = -1;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x[mid] >= p) {
			ans = mid;
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}
	return ans;
}

int qzh(int d_l, int d_r, int l, int r) {
	if (l > r) return 0;
	if (d_l > d_r) {
		return max(0ll, a_sum[r] - a_sum[max(0ll, l - 1)]);
	}
	//去掉l, r
	if (l >= d_l && r <= d_r) {
		//包含
		return 0;//不要区间 
	} 
	if (d_l >= l && d_r <= r) {
		//拆成两个区间
		int fir_l = l;
		int fir_r = max(0ll, d_l - 1);
		int sec_l = d_r + 1;
		int sec_r = r;
		return max(0ll, a_sum[fir_r] - a_sum[max(0ll, fir_l - 1)]) + max(0ll, a_sum[sec_r] - a_sum[max(0ll, sec_l - 1)]); 
	}
	if (d_l > l) {
		//右边没有了
		return max(0ll, a_sum[max(0ll, d_l - 1)] - a_sum[max(0ll, l - 1)]); 
	}
	if (d_r < r) {
		return max(0ll, a_sum[r] - a_sum[d_r]);
	}
	return 0;
}

int getmax_d(int d_l, int d_r, int l, int r) {
	if (l > r) return 0;
	if (d_l > d_r) {
		return getmax(l, r);
	}
	//去掉l, r
	if (l >= d_l && r <= d_r) {
		//包含
		return 0;//不要区间 
	} 
	if (d_l >= l && d_r <= r) {
		//拆成两个区间
		int fir_l = l;
		int fir_r = max(0ll, d_l - 1);
		int sec_l = d_r + 1;
		int sec_r = r;
		return max(getmax(fir_l, fir_r), getmax(sec_l, sec_r)); 
	}
	if (d_l > l) {
		//右边没有了
		return getmax(l, d_l - 1); 
	}
	if (d_r < r) {
		return getmax(d_r + 1, r);
	}	
	return 0;
}

int findbeat_r(int nowmonst, int b, int r, int kill_l, int kill_r) {
	for (int i = 20; i >= 0; --i) {
		int newmonst = nowmonst + (1ll << i);
		if (newmonst > n) newmonst = n;
		int needtime = x[newmonst] - x[nowmonst];
		if (needtime > r) continue;
		int gr = getmax_d(kill_l, kill_r, nowmonst, newmonst);
		if (gr > b) continue;
		nowmonst = newmonst;
		r -= needtime;
	}
	return min(n + 1, nowmonst + 1);
}

int findbeat_l(int nowmonst, int b, int r, int kill_l, int kill_r) {
	for (int i = 20; i >= 0; --i) {
		int newmonst = nowmonst - (1ll << i);
		if (newmonst < 1) newmonst = 1;
		int needtime = x[nowmonst] - x[newmonst];
		if (needtime > r) continue;
		int gr = getmax_d(kill_l, kill_r, newmonst, nowmonst);
		if (gr > b) continue;
		nowmonst = newmonst;
		r -= needtime;
	}
	return max(0ll, nowmonst - 1);
}

int solve(int y, int b, int r) {
	int nkill_cnt = 0; //没有杀死的轮数 
	int kill_l = 0, kill_r = 0; //已经杀死的怪物区间，最开始是[0, 0]
	int di = 1;
	while (nkill_cnt < 2) { //等于2退出
		if (di == 1) {
			//向右跳动
			int nowmonst = rmonst(y); //从右开始的怪物 
			int movetime = x[nowmonst] - y;
			if (r - movetime <= 0) {
				di = 0;
				nkill_cnt++;
				continue;
			}
			int rmost = findbeat_r(nowmonst, b, r - movetime, kill_l, kill_r); //找到最右边不能击败的端点
			if (rmost == -1) { //没有杀死 
				di = 0;
				nkill_cnt++;
				continue;
			} 
			//更新b
			b += qzh(kill_l, kill_r, nowmonst, rmost - 1); 
			if (kill_l == 0 && kill_r == 0) { //更新杀死的区间
				//本来没有
				kill_l = nowmonst;
				kill_r = rmost - 1;
			}
			else {
				kill_r = max(kill_r, rmost - 1);
			}
			movetime += x[rmost] - x[nowmonst];
			r -= movetime;
		}
		else {
			//向左跳动 
			int nowmonst = lmonst(y); //从左开始的怪物
			int movetime = y - x[nowmonst];
			if (r - movetime < 0) {
				di = 1;
				nkill_cnt++;
				continue;
			}
			int lmost = findbeat_l(nowmonst, b, r - movetime, kill_l, kill_r); //找到最左边能击败的端点
			if (lmost == -1) { //没有杀死 
				di = 1;
				nkill_cnt++;
				continue;
			}
			//更新b
			b += qzh(kill_l, kill_r, lmost + 1, nowmonst);
			if (kill_l == 0 && kill_r == 0) { //更新杀死的区间
				//本来没有
				kill_r = nowmonst;
				kill_l = lmost + 1;
			}
			else {
				kill_l = min(kill_l, lmost + 1);
			}
			movetime += y - x[lmost];
			r -= movetime;
		}
	} 
	return b;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		readin();
		preprocess_st(); 
		while (q--) {
			int y, b, r;
			cin >> y >> b >> r;
			cout << solve(y, b, r) << " ";
		}
		cout << "\n";
	}
	return 0;
}
