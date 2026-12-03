#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		int a[n],b[n];
		vector<int> g[n];
		bool A = 1,B = 1;
		for(int i = 0;i < n;i++){
			cin>>a[i]>>b[i];
			if(a[i] != b[i]) B = 0;
		}
		for(int i = 0;i < n - 1;i++){
			int u,v;
			cin>>u>>v;
			if(u != i + 1 or v != i + 2) A = 0;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(A){
				if(w + r >= n){
					cout<<0<<' ';
					continue;
				}
				int lmax = 0,rmax = -1;
				for(int i = w + r;i < n;i++){
					rmax = max(rmax,a[i]);
				}
				if(w + r == 0){
					cout<<rmax<<' ';
					continue;
				}
				int ans = max(rmax,a[w + r] + b[w + r - 1]);
				for(int i = 1;i < (n - w - r + 1);i++){
					lmax = max(lmax,a[i - 1]);
					if(rmax == a[i + w + r - 1]){
						rmax = 0;
						for(int j = i + w + r;j < n;j++){
							rmax = max(rmax,a[j]);
						}
					}
					int cur;
					if(i == (n - w - r)){
						cur = max(lmax,max(rmax,a[i - 1] + b[i]));
					}else{
						cur = max(lmax,max(rmax,max(a[i - 1] + b[i],a[i + w + r] + b[i + w + r - 1])));
					}
					ans = min(cur,ans);
				}
				cout<<ans<<' ';
			}
		}
	}
	return 0;
}

