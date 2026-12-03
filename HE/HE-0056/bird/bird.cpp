#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, n, p;
map<vector<int>, int> vis;
const int mod = 1000000007;
int pw(int a, int b){
	int ans = 1;
	while(b){
		if(b & 1){
			ans *= a;
			ans %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return ans;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		vector<int> a;
		a.resize(n + 1);
		vis.clear();
		int sum = 0, ans = 0;
		for(int i = 1;i <= n;++i){
			cin >> a[i];
			sum += a[i];
		}
		vis[a] = pw(p, sum);
		ans += pw(p, sum);
		queue<vector<int> > q;
		q.push(a);
		while(!q.empty()){
			vector<int> u = q.front();
			q.pop();
			for(int l = 1;l <= n;++l){
				for(int r = l;r <= n;++r){
					for(int x = l;x <= r;++x){
						vector<int> v = u;
						for(int i = l;i <= r;++i){
							v[i] = x;
						}
						if(vis[v]){
							continue;
						}
						int sum = 0;
						for(int i = 1;i <= n;++i){
							sum += v[i];
						}
						vis[v] = pw(p, sum);
						ans += pw(p, sum);
						ans %= mod;
						q.push(v);
					}
				}
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
