#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, T;
const int N = 5e5;
ll a[N], x[N];
ll b, y, r;
ll n, q;
ll ans;
void dfs(ll nowwei, ll op){
		if (op == 1){
			
			for (int i = nowwei; i <= n;i++){
				r -= abs(y - x[i]);
				nowwei = x[i];
				if (a[i] == 0) continue;
				if (r < 0) return ;
				if (r == 0) {
					if (ans >= a[i]){
						ans += a[i];
						nowwei = x[i];
						a[i] = 0;
					}else{
						nowwei = x[i];
						return ;
					}
				}
				if (r > 0){
					if (ans >= a[i]){
						ans += a[i];
						nowwei = x[i];
						a[i] = 0;
					}else{
						nowwei = x[i];
						dfs(nowwei, -1);
					}
				}
			
			
		}
		if (op == -1){
			
				for (int i = y;i >= 1;i--){
					r -= abs(y - x[i]);
					nowwei = x[i];
					if (a[i] == 0) continue;
					if (r < 0) return ;
					if (r == 0) {
						if (ans >= a[i]){
							ans += a[i];
							nowwei = x[i];
							a[i] = 0;
						}else{
							nowwei = x[i];
							return ;
						}
					}
					if (r > 0){
						if (ans >= a[i]){
							ans += a[i];
							nowwei = x[i];
							a[i] = 0;
						}else{
							nowwei = x[i];
							dfs(nowwei, 1);
						}
					}
				}
		
			
	
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while(T--){
	
		cin >> n >> q;
		ll ans = 0;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		while(q--){
		
			cin >> b >> y >> r; 
			ll nowwei = y;
			ans = b;
			dfs(nowwei, 1);
			cout << ans << ' ';
		}
		cout << endl;
	}
	return 0;
} 
