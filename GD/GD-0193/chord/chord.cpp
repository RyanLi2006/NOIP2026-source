#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//using namespace __gnu_pbds;
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;

bool bst;
int x,y,cid;
void solve(){
	cin >> x >> y;
	if (x > y) swap(x,y);
	int ans = x * y / __gcd(x,y),d = y - x;
	for (int i = 1;i * i <= d;i++){
		if (d % i) continue;
		int nx = ((x - 1) / i + 1) * i;
		int add = nx - x;
		ans = min(ans,nx * (y + add) / i);
		nx = ((x - 1) / (d / i) + 1) * (d / i);
		add = nx - x;
		ans = min(ans,nx * (y + add) / (d / i));
	}cout << ans << "\n";
}
bool bed;
signed main(){
	cerr << (&bst - &bed) / 1024.0 / 1024.0 << "\n";
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;cin >> cid >> T;while (T--) solve();
	return 0;
}
