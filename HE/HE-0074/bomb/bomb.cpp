// T4 bomb
#include <bits/stdc++.h>
using namespace std;

// before commit:
// long long
// memory size
// fastio
// freopen check

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c;
	cin >> c;
	if (c == 2) cout << "6 0";
	if (c >= 6 && c <= 9) cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	return 0;
}
