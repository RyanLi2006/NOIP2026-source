#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c,t,n,q,x,y;
inline void solve(){
	cin >> n >> q;
	int ans = 0;
	for(int i = 1;i <= n;i++){
		cin >> x >> y;
		ans = max(ans,y);
	}
	for(int i = 1;i < n;i++) cin >> x >> y;
	while(q--){
		cin >> x >> y;
		cout << (x + y < n - 1?ans:0) << (q?' ':'\n');
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

