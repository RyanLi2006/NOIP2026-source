#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 2e5 + 10;
int n, q, c, t;
int a[N], b[N];
vector<int> g[N];
int w[N], r[N];
int u[N], v[N];
bool chaiin(){
	for(int i = 1;i < n;i++){
		if(u[i] != i || v[i] != i + 1) return 0;
	}
	return 1;
}

void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++) g[i].clear();
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
	}
	for(int i = 1;i < n;i++){
		cin >> u[i] >> v[i];
		g[u[i]].push_back(v[i]);
		g[v[i]].push_back(u[i]);
	}
	for(int i = 1;i <= q;i++){
		cin >> w[i] >> r[i];
	}
	if(chaiin()){
		sort(b + 1,b + n + 1);
		for(int i = 1;i <= q;i++){
			int num = w[i] + 1;
			cout << b[n - num] << endl;
		}
	}
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
