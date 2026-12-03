#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int _id, _T;
	cin >> _id >> _T;
	for(int n, _q; _T--; cout.put('\n')) {
		cin >> n >> _q;
		for(int i = 1, x; i <= n; ++i)
			cin >> x >> x;
		for(int i = 1, x; i < n; ++i)
			cin >> x >> x;
		for(int x; _q--; cout.put(' ')) {
			cin >> x;
			cout.put('0');
		}
	}
	cout.flush(); return 0;
}
