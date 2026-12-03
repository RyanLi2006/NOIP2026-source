#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;

int qp(int a, int b){
	int res = 1;
	while(b){
		if(b % 2) res = res * a % mod;
		a = a * a % mod;
		b /= 2;
	}
	return res;
}

int n, p, a[15], b[15], res;
bool ok[15];

void dfs(int x){
	if(x == n + 1){
		for(int i = 1; i <= n; i++) ok[i] = (a[i] == b[i] ? 1 : 0);
		
		for(int i = 1; i <= n; i++){
			if(!ok[i]){
				for(int j = i + 1; j <= b[i]; j++) ok[j] = 0;
			}
		}
		for(int i = n; i >= 1; i--){
			if(!ok[i]){
				for(int j = b[i]; j < i; j++) ok[j] = 0;
			}
		}
		for(int i = 1; i <= n; i++){
			if(!ok[i]){
				if(!b[i]) return ;
			}
		}
		for(int i = 1; i <= n; i++){
			if(!ok[i]){
				if(b[i] <= i){
					for(int j = b[i]; j < i; j++) if(b[j] >= i) return ;
				} else {
					for(int j = i + 1; j <= b[i]; j++) if(b[j] <= i) return ;
				}
			}
		}
		
//		cout << "b: ";
//		for(int i = 1; i <= n; i++) cout << b[i] << " ";
//		cout << "\n";
		
		int sum = 0;
		for(int i = 1; i <= n; i++) sum += b[i];
		(res += qp(p, sum)) %= mod;
		return ;
	}
	
	for(int i = 0; i <= n; i++){
		b[x] = i;
		bool flag = 1;
		if(a[x] != b[x] && !b[x]) flag = 0;
		if(a[x] != b[x]){
			for(int j = b[x]; j < i && flag; j++){
				if(b[j] >= i) flag = 0;
			}
		}
		if(flag) dfs(x + 1);
	}
}
void solve(){
	res = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	
	dfs(1);
	cout << res << "\n";
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
