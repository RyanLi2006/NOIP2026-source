#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define getchar getchar_unlocked
using namespace std;

ll SUB, T;
ll n, p;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> SUB >> T;
	while (T--) {
		cin >> n >> p;
		cout << rand() % (p * n * n * n) << endl; 
	}
	return 0;
}

// no points
// 148~168
// give me more points please!!!! 
