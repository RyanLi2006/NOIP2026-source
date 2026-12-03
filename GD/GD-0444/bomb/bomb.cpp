#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main () {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	srand(time(0));
	int t = rand();
	while (t--)
		cout << rand() << ' ';
	return 0;	
}
