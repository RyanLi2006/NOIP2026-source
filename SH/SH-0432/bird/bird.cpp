#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c,t,n,p,a[5010];
inline void solve(){
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i];
	cout << (n + p) % mod << '\n'; 
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

