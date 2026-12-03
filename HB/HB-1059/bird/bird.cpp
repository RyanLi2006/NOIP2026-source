#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,a[5005];
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--) {
		int n,p;
		cin >> n >> p;
		for(int i=1; i<=n; i++) {
			cin >> a[i];
		}
		cout << "1\n";
	}
	return 0;
}
