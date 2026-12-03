#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
int c, t;
int n, q, a[500005], x[500005];
int y, id;
ll b, r;
ll sum[500005], arr[500005];
ll solveA() {
	bool flag = 1;
	bool op = 1; // 1:right 0:left
	int L = id, R = id, lst = id;
	r -= x[id] - y;
	while(r >= 0) {
		if(b >= a[id])
			b += a[id], flag = 1;
		else if(flag) {
			if(op)
				--R;
			else
				++L;
			flag = 0, op = !op;
		} else
			return b;
//		cerr << r << ':' << id << ',' << op << ',' << b << '\n';
		if(op)
			id = ++R;
		else
			id = --L;
		if(id <= 0 || id > n)
			return b;
		r -= abs(x[id] - x[lst]);
		lst = id;
	}
	return b;
}
ll solveB() {
	bool flag = 1;
	bool op = 1; // 1:right 0:left
	int L = id, R = id, lst = id;
	r -= x[id] - y;
	while(r >= 0 && b < 30) {
		if(b >= a[id])
			b += a[id], flag = 1;
		else if(flag) {
			if(op)
				--R;
			else
				++L;
			flag = 0, op = !op;
		} else
			return b;
//		cerr << r << ':' << id << ',' << op << ',' << b << '\n';
		if(op)
			id = ++R;
		else
			id = --L;
		if(id <= 0 || id > n)
			return b;
		r -= abs(x[id] - x[lst]);
		lst = id;
	}
	if(r < 0)
		return b;
	// b >= 30
	int m;
	if(op) {
		if(x[id] + r >= x[n])
			m = n;
		else
			m = upper_bound(x + 1, x + 1 + n, x[id] + r) - x - 1;
		return b + sum[m] - sum[id - 1];
	}
	if(x[id] - r <= x[1])
		m = 1;
	else
		m = lower_bound(x + 1, x + 1 + n, x[id] - r) - x;
	return b + sum[id] - sum[m - 1];
}
ll solveC() {
	int m = min((int)(upper_bound(arr + 1, arr + 1 + n, b) - arr - 1),
				y + r < x[n] ? (int)(upper_bound(x + 1, x + 1 + n, y + r) - x - 1) : n);
	return b + sum[m];
}
void solveD() {
	return ;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
//	for(int c = 1; c <= t; c++){
		cin >> n >> q;
//		if(n != 6 || q != 6) cerr << "X\n";
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		/*		if(c == 72) {
					cerr << n << ' ' << q << '\n';
					for(int i = 1; i <= n; i++) cerr << a[i] << ' ';
					cerr << '\n';
					for(int i = 1; i <= n; i++) cerr << x[i] << ' ';
					cerr << '\n';
				}*/
		if(c <= 9)
			while(q--) {
				cin >> b >> y >> r;
//				if(c == 72) cerr << b << ' ' << y << ' ' << r << '\n';
				id = lower_bound(x + 1, x + n + 1, y) - x;
				if(id > n)
					cout << b << ' ';
				else
					cout << solveA() << ' ';
			}
		else if(c <= 12) {
			for(int i = 1; i <= n; i++)
				sum[i] = sum[i - 1] + a[i];
			while(q--) {
				cin >> b >> y >> r;
				id = lower_bound(x + 1, x + n + 1, y) - x;
				if(id > n)
					cout << b << ' ';
				else
					cout << solveB() << ' ';
			}
		} else if (c >= 15 && c <= 17) {
			for(int i = 1; i <= n; i++)
				sum[i] = sum[i - 1] + a[i], 
				arr[i] = max(arr[i - 1], a[i] - sum[i - 1]);
			while(q--) {
				cin >> b >> y >> r;
				id = lower_bound(x + 1, x + n + 1, y) - x;
				if(id > n)
					cout << b << ' ';
				else
					cout << solveC() << ' ';
			}
		} else
			while(q--) {
				cin >> b >> y >> r;
				id = lower_bound(x + 1, x + n + 1, y) - x;
				if(id > n)
					cout << b << ' ';
				else
					cout << solveA() << ' ';
			}
		cout << '\n';
	}
	return 0;
}
/*
input:

ans:

*/
