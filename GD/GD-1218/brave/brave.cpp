#include <iostream>
#include <vector>
using namespace std;
#define ll long long

template<typename T>
ostream& operator<<(ostream& out, vector<T>& vec) {
	for (T& x : vec) out << "[ " << x << " ]";
	return out;
}

vector<vector<int>> bst(vector<int>& a) {
	vector<vector<int>> res(1, a);
	int n = a.size();
	for (int i = 1; n >> i; i++) {
		int m = n - (1 << i) + 1;
		res.emplace_back(m, 0);
		for (int j = 0; j < m; j++) {
			res[i][j] = max(res[i - 1][j], res[i - 1][j + (1 << (i - 1))]);
		}
	}
	return res;
}

int query_st(vector<vector<int>>& st, int l, int r) {
	if (l == r) return 0;
	int l2 = 31 - __builtin_clz(r - l);
	//cout << "( query " << l << ", " << r << "; ans = " << max(st[l2][l], st[l2][r - (1 << l2)]) << " ) ";
	return max(st[l2][l], st[l2][r - (1 << l2)]);
}

int find_first(vector<vector<int>>& st, ll y, int index, bool left) {
	int l = 0, r = st[0].size();
	if (left) r = index;
	else l = index + 1;
	if (query_st(st, l, r) <= y) return -1;
	while (l < r) {
		int mid = (l + r) >> 1;
		if (left) {
			if (query_st(st, mid, r) <= y) {
				r = mid;
			} else l = mid + 1;
		} else {
			bool ok;
			if (l == mid) ok = query_st(st, mid, r) > y;
			else ok = query_st(st, l, mid) <= y;
			if (ok) {
				l = mid + 1;
			} else r = mid;
		}
	}
	//cout << l << "?";
	return l - 1;
}

int find_index(vector<ll>& x, ll to, bool left) {
	int l = 0, r = x.size();
	while (l < r) {
		int mid = (l + r) >> 1;
		if (x[mid] == to) return mid;
		if (x[mid] < to) l = mid + 1;
		else r = mid;
	}
	return l - 1 + left;
}

void sol() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n);
	for (int& x : a) cin >> x;
	vector<ll> x(n);
	for (ll& y : x) cin >> y;
	vector<ll> pre(n + 1);
	for (int i = 1; i <= n; i++) {
		pre[i] = pre[i - 1] + a[i - 1];
	}
	auto st = bst(a);
	//cout << st << '\n';
	while (q--) {
		ll b, y, time;
		cin >> b >> y >> time;
		bool left = false;
		int r = find_index(x, y, false), l = r + 1;
		int LAST_END_LEFT = -2, LAST_END_RIGHT = -2;
		while (time > 0) {
			//cout << "{ l: " << l << ", r: " << r << ", " << b << ", " << y << ", " << time << " } ";
			if (left && l == 0) break;
			if (!left && r == n - 1) break;
			int index = find_first(st, b, (left? l : r), left);
			//cout << "{ index : " << index << " } "; 
			if (index!= -1 && abs(x[index] - y) <= time) {
				time -= abs(x[index] - y);
				y = x[index];
				if (left) {
					LAST_END_LEFT = l;
					b += pre[l] - pre[index + 1];
					if (b >= a[index]) {
						b += a[index];
						l = index;
					} else {
						l = index + 1;
						left = false;
					}
				} else {
					LAST_END_RIGHT = r;
					b += pre[index] - pre[r + 1];
					if (b >= a[index]) {
						b += a[index];
						r = index;
					} else {
						r = index - 1;
						left = true;
					}
				}
				if (LAST_END_LEFT == l && LAST_END_RIGHT == r) break;
				continue;
			}
			index = find_index(x, y + (left? -time : time), left);
			//cout << "{ index : " << index << " } "; 
			if (left) {
				b += pre[l] - pre[index];
			} else {
				b += pre[index + 1] - pre[r + 1];
			}
			break;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	srand(time(nullptr));
	
	
	int c, t;
	cin >> c >> t;
	for (int i = 0; i < t; i++) {
		sol();
	}
	
	return 0;
} 
