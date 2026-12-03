#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5009;
const ll md = 1e9+7;
int ID, T, n, a[N], b[N];
ll p, pw[N], ans;
bool f[N];
unordered_map<ll, bool> mp; 
void dfs(int u, int l, int sum, ll x){
	if(u > n){
		if(!mp[x]){
			ans = (ans + pw[sum])%md;
			mp[x] = true;
		}
		return;
	}
	if(f[u]){
		b[u] = a[u];
		dfs(u+1, u+1, sum+b[u], x*max(n+1, 10)+b[u]);
		return;
	}
	for(int i = l; i <= n && !f[i]; i++){
		b[u] = i;
		bool flag = true;
		for(int j = l; j < u; j++){
			if(b[j] >= u && b[u] <= j){
				flag = false;
				break;
			}
		}
		if(flag){
			dfs(u+1, l, sum+b[u], x*max(n+1, 10)+b[u]);
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> ID >> T;
	while(T--){
		mp.clear();
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		pw[0] = 1;
		for(int i = 1; i <= n*n; i++){
			pw[i] = pw[i-1]*p%md;
		}
		if(n <= 6){
			for(int i = 0; i < (1<<n); i++){
				for(int j = 1; j <= n; j++){
					f[j] = false;
					if((i&(1<<(j-1))) != 0){
						f[j] = true;
					}
				}
				dfs(1, 1, 0, 0);			
			}
			cout << ans << endl;
			continue;
		}
		dfs(1, 1, 0, 0);
		cout << ans << endl;
	}
	return 0;
}
