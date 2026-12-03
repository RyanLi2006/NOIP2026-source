#include <bits/stdc++.h>

using namespace std;
using LL = long long;
const int N = 2E5+10;

int CASE;

vector<int> G[N];

void Solve() {
	int n,q;
	cin>>n>>q;
	vector<LL> a(n+1),b(n+1);
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++) {
		int u,v;
		cin>>u>>v;
		G[u].emplace_back(v);
		G[v].emplace_back(u);
	} 
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>CASE;
	int T; cin>>T;
	while(T--) Solve();
	
	return 0;
}