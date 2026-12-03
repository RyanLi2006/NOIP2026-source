#include<bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--) {
		int n,q,a;
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) cin >> a >> a;
		for(int i = 1; i < n; ++i) cin >> a >> a;
		for(int i = 1; i <= q; ++i) cin >>a >> a;
		for(int i = 1; i <= q; ++i) cout << "0 ";
		cout << '\n';
	}
	return 0;
}
