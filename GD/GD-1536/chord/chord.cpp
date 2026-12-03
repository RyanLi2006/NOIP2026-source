#include<bits/stdc++.h>
using namespace std;
#define int long long

//观察long long
//测试边界情况

//暴力？正解尝试？ 

vector<pair<int, int> > mul;
vector<int> ys;

void get_mul(int x) {
	for(int i = 2; i * i <= x; i++) {
		if(x % i == 0) {
			pair<int, int> tmp = {i, 0};
			while(x % i == 0) {
				x /= i;
				tmp.second++;
			}
			mul.push_back(tmp);
		}
		if(x == 1)
			return;
	}
	mul.push_back({x, 1});
}

void dfs_ys(int step, int x) {
	if(step == (int)mul.size()) {
		ys.push_back(x);
		return;
	}
	int i = mul[step].first, cnt = mul[step].second;
	dfs_ys(step + 1, x);
	for(int _ = 1; _ <= cnt; _++) {
		x *= i;
		dfs_ys(step + 1, x);
	}
}

int Gcd(int a, int b) {
	if(a > b)
		swap(a, b);
	if(a == 0)
		return b;
	return Gcd(b % a, a);
}

int Lcm(int a, int b) {
	return a * b / Gcd(a, b);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0);
	ios::sync_with_stdio(0);//不混用！！！ 
	
	int c, T;
	cin >> c >> T;
	while(T--) {
		int a, b;
		cin >> a >> b;
		if(a > b)
			swap(a, b);
		if(a == 1 || a == b) {
			cout << b << '\n';
			continue;
		}
		mul.clear();
		ys.clear();
		int t = b - a;
		if(t == 1) {
			cout << a * b << '\n';
			continue;
		}
		int ans = 9e18;
		get_mul(t);
		dfs_ys(0, 1);
		for(int x : ys) {
			int new_a = ((a - 1) / x + 1) * x;
			ans = min(ans, Lcm(new_a, b + new_a - a));
		}
		cout << ans << '\n';
	}
	
	return 0;
}

