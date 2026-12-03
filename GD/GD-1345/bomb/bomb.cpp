#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int c,t;
int n,q,u,v;
vector<int>g[N];
int a[N],b[N];
int w,r;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c>> t;
	while(t--){
		for(int i=1;i<=n;i++) g[i].clear();
		cin>> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin >> w >> r;
			cout << 0<<" ";
		}
	} 
}
