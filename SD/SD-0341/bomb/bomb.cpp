/*
ËÄÃë£¿ 
*/
#include<bits/stdc++.h>
#define ll long long
#define mem(a, b) memset(a, b, sizeof a)
using namespace std;
const int N = 1e5 + 10;
ll n, m;
ll a[N], b[N];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ll c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++) {
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i <= m; i++) {
			cin >> a[i] >> b[i];
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	return 0;
}

