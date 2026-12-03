#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 5005;
const int mod = 1e9 + 7;
int c,t,a[N],n,p,b[N],ans;
inline int ksm(int a,int b){
	int ans = 1;
	while(b){
		if (b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans % mod;
}
inline void dfs(int step){
	if (step == n + 1){
		int tot = 0;
		for(int i = 1;i <= n;i++){
//			cout << b[i] << " ";
			tot += b[i];
			tot %= mod;
		}
//		cout << "\n";
		ans = ans + ksm(p,tot) % mod;
		return;
	}
	if (a[step] == 0){
		b[step] = 0;
		dfs(step + 1);
	}
	for(int i = 1;i <= step;i++){
		b[step] = i;
		dfs(step + 1);
	}
}
signed main() {
	freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		ans = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		dfs(1);
		cout << ans % mod << "\n";
	}
	return 0;
}
