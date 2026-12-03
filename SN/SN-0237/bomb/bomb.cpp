//SN-0237 刘益铭 西安高新区第三初级中学
#include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int C,T,n,q;

pair<int,int> a[N];

vector<int> e[N];

void solve() {
	cin >> n >> q;
	for(int i = 1;i<=n;i++) cin >> a[i].first >> a[i].second;
	for(int i = 1;i<=n;i++) e[i].clear();
	for(int i = 1;i<n;i++) {
		int u,v;
		cin >> u >> v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	sort(a+1,a+1+n);
	while(q--) {
		int w,r;
		cin >> w >> r;
		cout << a[n-r+1].second << ' ';
	}
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
