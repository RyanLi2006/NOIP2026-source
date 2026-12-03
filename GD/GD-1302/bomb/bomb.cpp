#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int c,t,n,q,w,r,a[N],b[N];
vector<int>g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			sum+=b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			cin>>w>>r;
			if(c==15||c==16){
				r=0;
				continue;
			}
			if(c==17||c==18){
				continue;
			}
		}
	}
	return 0;
}
