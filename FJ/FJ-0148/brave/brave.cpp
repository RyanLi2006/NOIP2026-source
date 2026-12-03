#include<bits/stdc++.h>

using namespace std;
using ll = long long;
const ll inf = 11451419198104337LL;
const int N = 5e5 + 5;

int c, t, n, q, el, er;
ll u, b, y, rad, sum[N];
bool book[N];
vector<ll> a, pos;

struct SegT{
	struct Node {
		int l, r;
		ll mx;
		Node (int lt = 0, int rt = 0, ll val = 0) {
			l = lt, r = rt, mx = val;
		}
	};
	Node tree[N << 2];
	void build(int id, int lt, int rt) {
		tree[id].l = lt, tree[id].r = rt;
		if (lt == rt) {
			tree[id].mx = a[lt];
			return ;
		}
		int mid = lt + rt >> 1;
		build(id << 1, lt, mid);
		build(id << 1 | 1, mid + 1, rt);
		tree[id].mx = max(tree[id << 1].mx, tree[id << 1 | 1].mx);
//		cout << tree[id].l << " " << tree[id].r << " " << tree[id].mx << " debug" <<endl;
	}
	int get_l(int id, int l, int r, ll val) {
		if (tree[id].mx <= val)	return 11451419;
		if (tree[id].l > r || tree[id].r < l)	return 11451419;
		if (tree[id].l >= l && tree[id].r <= r) {
			if (tree[id].l == tree[id].r)
				return (tree[id].mx > val ? tree[id].l : 11451419);
			if (tree[id << 1].mx > val)	return get_l(id << 1, l, r, val);
			else return  get_l(id << 1 | 1, l, r, val);
		}
		return min(get_l(id << 1, l, r, val), get_l(id << 1 | 1, l, r, val));
	}
	int get_r(int id, int l, int r, ll val) {
		if (tree[id].mx <= val)	return -11451419;
		if (tree[id].l > r || tree[id].r < l)	return -11451419;
		if (tree[id].l >= l && tree[id].r <= r) {
			if (tree[id].l == tree[id].r)
				return (tree[id].mx > val ? tree[id].l : -11451419);
			if (tree[id << 1 | 1].mx > val)	return get_r(id << 1 | 1, l, r, val);
			else return  get_r(id << 1, l, r, val);
		}
		return max(get_r(id << 1, l, r, val), get_r(id << 1 | 1, l, r, val));
	}
}T;

queue<int> lc;
#define v(h, g) (sum[g] - sum[h - 1])
ll done() {
	el = upper_bound(pos.begin(), pos.end(), y) - pos.begin();
	er = el - 1;
	ll n_b = b;
	bool flag = true;
	while (1) {
//		cout << el << " " << er << endl;
		if (flag) {
			ll inter_r = y + rad;
			int l_id = upper_bound(pos.begin(), pos.end(), y) - pos.begin();
			int r_id = upper_bound(pos.begin(), pos.end(), inter_r) - pos.begin() - 1;
			if (l_id > r_id)	break ;
			if (r_id <= er)	break;
			int nex = T.get_l(1, l_id, r_id, n_b);
//			cout << l_id << " " << r_id << " lrid " << rad <<endl; 
			if (nex == 11451419) {
				er = r_id;
				break;
			}
			if (b + v(el, nex - 1) >= a[nex])	er = nex;
			else {
				er = nex - 1;
				if (book[nex])	break;
				lc.emplace(nex);
				book[nex] = true;
				flag = false;
			}
			rad -= (pos[nex] - y);
			y = pos[nex];
		}
		else {
			ll inter_l = y - rad;
			int l_id = lower_bound(pos.begin(), pos.end(), inter_l) - pos.begin();
			int r_id = lower_bound(pos.begin(), pos.end(), y) - pos.begin() - 1;
			if (l_id > r_id)	break ;
			if (l_id >= el)	break;
//			cout << l_id << " " << r_id << " lrid " << y << " " << rad <<endl; 
			int nex = T.get_r(1, l_id, r_id, n_b);
			if (nex == -11451419) {
				el = l_id;
				break;
			}
			if (b + v(nex + 1, er) >= a[nex])	el = nex;
			else {
				el = nex + 1;
				if (book[nex])	break;
				lc.emplace(nex);
				book[nex] = true;
				flag = true;
			}
			rad -= (y - pos[nex]);
			y = pos[nex];
		}
		n_b = b + v(el, er);
//		cout << el << " " << er << " elr" << endl;
	}
	n_b = b + v(el, er);
	return n_b;
}

void test() {
	vector<ll> {}.swap(a);
	vector<ll> {}.swap(pos);
	cin >> n >> q;
	a.emplace_back(inf);
	book[0] = book[n + 1] = false;
	for (int i = 1; i <= n; i ++)
		cin >> u, a.emplace_back(u), sum[i] = sum[i - 1] + u;
	sum[0] = 0, sum[n + 1] = sum[n];
	a.emplace_back(inf);
	pos.emplace_back(-inf);
	for (int i = 1; i <= n; i ++)
		cin >> u, pos.emplace_back(u);
	pos.emplace_back(inf);
	
	T.build(1, 0, n + 1);
//	cout << T.get_r(1, 2, 4, 4) << " test" << endl;
	
	for (int i = 1; i <= q; i ++) {
		cin >> b >> y >> rad;
		cout << done() << " ";
		while(!lc.empty()){
			int o = lc.front();	lc.pop();
			book[o] = false;
		}
//		cout << el << " " << er << " elr" << endl;
	}
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> t;
	while (t--) test();
	
	return 0;
}
