#include <bits/stdc++.h>
using namespace std;
struct question {
	int x; // where
	int power;
	int tim;
	int id;
	// question() : x(0), power(0), tim(0), id(0) {
	// 	;
	// }
	// question(int &&x, int &&power, int &&tim, int &&id) : x(x), power(power), tim(tim), id(id) {
	// 	;
	// }
};
vector<question> ask;
vector<int> ans;
vector<int> num;
vector<int> pos;
int n, q;
int get_mid(int l, int r, int val) {
	while (l <= r) {
		int mid = l + r >> 1;
		if (ask[mid].power < val) {
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return l;
}
int get_where(int x) {
	int l = 1, r = n;
	while (l <= r) {
		int mid = l + r >> 1;
		if (pos[mid] <= x) {
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return l;
}
void get_ans(int l, int r, int sum) {
	for (int i = l; i <= r; i++) {
		if (ans[ask[i].id] != 0)
			continue;
		ans[ask[i].id] = ask[i].power + sum;
		cerr << "****\n";
		cerr << "change " << ask[i].id << " " << i << "\n";
		cerr << ask[i].power << ' ' << ans[ask[i].id] << '\n';
		cerr << "****\n";
	}
	cerr << "run in getans " << l << ' ' << r << "\n";
	return ;
}
void dfs(int x, int cl, int cr, int l, int r, int sum, int tim, int direct = 1) {
	cerr << "[" << x << ' ' << l << ' ' << r << ' ' << tim << "]" << endl;
	if (x == 0 || x == n + 1) {
		get_ans(l, r, sum);
		return ;
	}
	int flag = true;
	for (int i = l; i <= r; i++) {
		if (ans[ask[i].id] != 0)
			continue;
		if(ask[i].tim < tim)  {
			ans[ask[i].id] = sum + ask[i].power;
			cerr << "change " << ask[i].id << "by dfs end\n"; 
		}
		else 
			flag = false;
	}
	if (flag) 
		return ;
	int mid = get_mid(l, r, num[x] - sum);
	if (direct == 1)
		dfs(cr + 1, cl, cr + 1, mid, r, sum + num[x], tim + abs(pos[cr + 1] - pos[x]), direct);
	if (direct == -1)
		dfs(cl - 1, cl - 1, cr, mid, r, sum + num[x], tim + abs(pos[cl - 1] - pos[x]), direct);

	direct = -direct;
	if (direct == 1) {
		if (num[cl] <= num[cr]) {
			get_ans(l, mid - 1, sum);
			return ;
		}
		dfs(cr, cl, cr, l, mid - 1, sum, tim + abs(pos[cr] - pos[x]), direct);
	}
	if (direct == -1) {
		if (num[cr] <= num[cl]) {
			get_ans(l, mid - 1, sum);
			return ;
		}
		dfs(cl, cl, cr, l, mid - 1, sum, tim + abs(pos[cl] - pos[x]), direct);
	}

	// for (int i = l; i <= r; i++) {
	// 	if (ans[ask[i].id] != 0)
	// 		continue;
	// 	ans[ask[i].id] = sum + ask[i].power;
	// }
}
bool cmp(question a, question b) {
	if (a.x != b.x)
		return a.x <= b.x;
	else 
		return a.power <= b.power;
};
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		num.resize(n + 1);
		pos.resize(n + 1);
		ask.resize(q + 1);
		ans.resize(q + 1, 0);
		for (int i = 1; i <= n; i++) {
			cin >> num[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> pos[i];
		}
		cerr << "--------------------------\n";
		for (int i = 1; i <= q; i++) {
			cin >> ask[i].power >> ask[i].x >> ask[i].tim;
			ask[i].id = i;
			int nxt = get_where(ask[i].x);
			// cerr << nxt << ' ';
			if (nxt > n) {
				ans[ask[i].id] = ask[i].power;
				ask[i].x = 1e9 + 1;
				cerr << "\nchange " << ask[i].id << "in cin\n";
			} else {
				ask[i].tim -= abs(nxt - ask[i].x);
				if (ask[i].tim < 0) {
					ans[ask[i].id] = ask[i].power;
					cerr << "\nchange " << ask[i].id << "in cin\n";
				}
				ask[i].x = nxt;
			}
		}
		cerr << "\n--------------------------\n";
		sort(ask.begin() + 1, ask.end(), cmp);
		cerr <<"#################\n";
		for (int i = 1; i <= q; i++) {
			cerr << ask[i].id << endl;
		}
		cerr << "###############\n";
		int l = 1, r = 1;
		for (;r <= q + 1; r++) {
			if (r == q + 1) {
				int mid = get_mid(l, r - 1, num[ask[l].x]);
				dfs(ask[l].x + 1, ask[l].x - 1, ask[l].x + 1, mid,   r - 1, num[ask[l].x], abs(pos[ask[l].x + 1] - pos[ask[l].x]),  1);
				dfs(ask[l].x - 1, ask[l].x - 1,     ask[l].x,   l, mid - 1, 			0, abs(pos[ask[l].x - 1] - pos[ask[l].x]), -1);
			}
			if (ask[r].x == 1e9 + 1) {
				break;
			}
			if (ask[r].x == ask[l].x) {
				continue;
			}
			int mid = get_mid(l, r - 1, num[ask[l].x]);
			// cerr << l << ' ' << r - 1 << ' ' << ask[l].x << endl;
			// cerr << mid << " " << endl;
			dfs(ask[l].x + 1, ask[l].x - 1, ask[l].x + 1, mid,   r - 1, num[ask[l].x], abs(pos[ask[l].x + 1] - pos[ask[l].x]), 1);
			dfs(ask[l].x - 1, ask[l].x - 1,     ask[l].x,   l, mid - 1,				0, abs(pos[ask[l].x - 1] - pos[ask[l].x]), -1);
			
			l = r;
		}
		cerr << "----------------------st\n";
		for (int i = 1; i <= q; i++) {
			cout << ans[i] << ' ';
		}
		cout << endl;
		cerr << "----------------------ed\n";
		cerr.flush();
		cout.flush();
	}
	return 0;
}  