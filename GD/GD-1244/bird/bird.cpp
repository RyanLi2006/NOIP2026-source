#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 10000;
vector<int> a, b;
set<vector<int> > s;
LL n, p;

LL hash(vector<int> a) {
	LL x = 0;
	for(int i=1; i<=n; i++) {
		x = x * (n+1) + a[i];
	}
	return x;
}


void solve() {
	cin >> n >> p;
	for(int i=1; i<=n; i++) {
		LL x;
		cin >> x;
		a.push_back(x);
		b.push_back(x);
	}
	
	for(int i=1; i<=p; i++) {
		for(int j=1; j<=n; j++) {
			for(int k=j+1; k<=n; k++) {
				for(int x=j; x<=k; x++) {
					for(int l=j; l<=k; l++) {
						b[l] = x; 
					}
					s.insert(hash(b));
					for(int l=j; l<=k; l++) {
						b[l] = a[l];
					}
				}
			}
		}
	}
	
	LL ans = 0;
	for(auto it : s) {
		int res = 0;
		for(int i=0; i<it.size(); i++) {
			res += it[i];
		}
		ans += res;
	}
	cout << ans;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}
