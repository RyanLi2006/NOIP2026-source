#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll inf = 4e18;

int find(vector<pair<int, int>> &arr, ll tar) {
	int l = 1, r = arr.size() - 1, ans = 1e9;
	if(tar >= arr[r].first) return r+1;
	while(l <= r) {
		int mid = (l + r) >> 1;
		if(arr[mid].first > tar) {
			ans = min(ans, mid);
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}

void solvebrute(ll constraint) {
	int n, q; cin >> n >> q;
	vector<pair<int, int>> monsters(n+1);
	vector<ll> pre(n+1);
	monsters[0].first = -2e9;
	pre[0] = 0;
	for(int i = 1; i <= n; i++) {
		cin >> monsters[i].second;
		pre[i] = pre[i-1] + (ll)monsters[i].second;
	}
	for(int i = 1; i <= n; i++) cin >> monsters[i].first;
	while(q--) {
		int pos; ll att, tim; 
		cin >> att >> pos >> tim;
		if(pos > monsters[n].first) {
			cout << att << (q == 0 ? "" : " ");
			continue;
		}
		int idx = find(monsters, pos); //first dude on the right
		int l = idx - 1, r = idx, pl = -1, pr = -1;
		bool dir = true, flag = false;
		while(l > 0 || r <= n) {
			if(att >= constraint) {
				if(dir) {
					int id = find(monsters, (ll)pos + tim);
					if(id <= r) cout << att << (q == 0 ? "" : " ");
					else cout << att + pre[id-1] - pre[r - 1] <<(q == 0 ? "" : " ");
				} else {
					int id = find(monsters, (ll)pos - tim - 1);
					if(id > l) cout << att << (q == 0 ? "" : " ");
					else cout << att + pre[l] - pre[id-1] << (q == 0 ? "" : " ");
				}
				flag = true;
				break;
			}
			if(dir) {
				if(r > n) break;
				tim -= abs(pos - monsters[r].first);
				pos = monsters[r].first;
				if(tim < 0) break;
				if(att >= monsters[r].second) {
					att += monsters[r].second;
					r++;
				} else {
					if(pr == r) break;
					dir = false;
					pr = r;
				}
			} else {
				if(l < 1) break;
				tim -= abs(pos - monsters[l].first);
				pos = monsters[l].first;
				if(tim < 0) break;
				if(att >= monsters[l].second) {
					att += monsters[l].second;
					l--;
				} else {
					if(pl == l) break;
					dir = true;
					pl = l;
				}
			}
		}
		if(!flag) cout << att << (q == 0 ? "" : " ");
	}
	cout << "\n";
}

const int maxn = 2e5 + 10;
const int mxst = maxn << 2;
ll st[mxst];

void clear(int n) {
	for(int i = 0; i <= n * 4; i++) {
		st[i] = -inf;
	}
}

void build(int l, int r, int sidx, vector<pair<int, int>> &monsters, vector<ll> &pre) {
	if(l == r) {
		st[sidx] = (ll)monsters[l].second - pre[l - 1];
		return ;
	}
	int mid = (l + r) >> 1;
	int ls = sidx << 1;
	int rs = sidx << 1 | 1;
	build(l, mid, ls, monsters, pre);
	build(mid+1, r, rs, monsters, pre);
	st[sidx] = max(st[ls], st[rs]);
}
int query(int l, int r, ll v, int sidx) {
	if(st[sidx] <= v) return r+1;
	if(l == r) return l;
	int mid = (l + r) >> 1;
	int ls = sidx << 1;
	if(st[ls] > v) return query(l, mid, v, ls);
	int rs = sidx << 1 | 1;
	return query(mid+1, r, v, rs);
}

void solveC() {
	int n, q; cin >> n >> q;
	clear(n);
	vector<pair<int, int>> monsters(n+1);
	vector<ll> pre(n+1);
	monsters[0].first = -2e9;
	pre[0] = 0;
	for(int i = 1; i <= n; i++) {
		cin >> monsters[i].second;
		pre[i] = pre[i-1] + (ll)monsters[i].second;
	}
	for(int i = 1; i <= n; i++) cin >> monsters[i].first;
	build(1, n, 1, monsters, pre);
	while(q--) {
		int pos; ll att, tim;
		cin >> att >> pos >> tim;
		int lrger = query(1, n, att, 1);
		int mx = find(monsters, (ll)pos + tim) - 1;
		if(lrger > mx) {
			cout << att + pre[mx] << (q == 0 ? "" : " ");
		} else {
			cout << att + pre[lrger - 1] << (q == 0 ? "" : " ");
		}
	}
	cout << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	if(c <= 9 || c == 13 || c == 14 || c >= 18) {
		while(t--) solvebrute(inf);
	} else if(10 <= c  && c <= 12) {
		while(t--) solvebrute(30LL);
	} else if(15 <= c && c <= 17) {
		while(t--) solveC();
	} 
	return 0;
}
