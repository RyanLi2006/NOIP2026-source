#include<bits/stdc++.h>
#define int long long
using namespace std;

vector<int> P;
int c, t, a, b, ans;

bool isPrime(int x) {
	if(x == 1) return false;
	for(int i = 2; i * i <= x; i++) 
		if(x % i == 0) return false;
	return true;
}

void init() {
	for(int i = 1; i <= 100000; i++) {
		if(isPrime(i)) P.emplace_back(i);
	}
}

void brk(int x, vector<pair<int, int> > &rst) {
	int idx = 0, y = x;
	while(P[idx] * P[idx] <= x && y > 1) {
		while(y % P[idx] == 0 && y > 1) {
			y /= P[idx];
			if(rst.size() == 0 || rst[rst.size() - 1].first != P[idx]) rst.emplace_back(P[idx], 0);
			rst[rst.size() - 1].second++;
		}
		idx++;
	}
	if(y != 1) rst.emplace_back(y, 1);
}

int gcd(int x, int y) {
	while(y != 0) {
		int tmp = x;
		x = y, y = tmp % y;
	}
	return x;
}

void dfs(vector<pair<int, int> > &rst, vector<pair<int, int> > &pck, int x, int y) {
	int now = 1;
	for(int i = 0; i < pck.size(); i++) now *= pow(pck[i].first, pck[i].second);
	int dk = (y - x) / now;
	int k = ceil(x * 1.0 / now);
	while(gcd(k, dk) != 1) k++;
	ans = min(ans, k * (k + dk) * now);
//	cout << now << ' ' << k << ' ' << dk << ' ' << now << endl;
	for(int i = 0; i < rst.size(); i++) {
		if(rst[i].second > pck[i].second) {
			pck[i].second += 1;
			dfs(rst, pck, x, y);
			pck[i].second -= 1;
		}
	}
}

void solve(int x, int y) {
	int d = y - x;
	vector<pair<int, int> > rst, pck;
	brk(d, rst);
//	for(int i = 0; i < rst.size(); i++) cout << rst[i].first << ' ' << rst[i].second << endl;
	for(int i = 0; i < rst.size(); i++) {
		pck.emplace_back(rst[i].first, 0);
	}
	dfs(rst, pck, x, y);
}

signed main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> t;
	init();
	while(t--) {
		ans = LONG_LONG_MAX;
		cin >> a >> b;
		if(a == b) cout << b << '\n';
		else {
			solve(min(a, b), max(a, b));
			cout << ans << '\n';
		}
	}

	return 0;
}
