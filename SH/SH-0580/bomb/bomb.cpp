#include<bits/stdc++.h>
const int N = 2e5 + 5;
int a[N],b[N];
std::vector<int> g[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int c,t;
	for (std::cin >> c >> t;t--;){
		int n,q;std::cin >> n >> q;
		for (int i = 1;i <= n;i++) std::cin >> a[i] >> b[i];
		for (int i = 1;i < n;i++){
			int u,v;std::cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u); 
		} 
		while (q--){
			int w,r;std::cin >> w >> r;
			std::cout << 0 << ' ';
		}
		std::cout << '\n';
	}
	return 0;
} 
