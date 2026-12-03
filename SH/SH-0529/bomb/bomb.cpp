#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,a[500010],x[500010];
map<int,int>mp,vis;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
//		int ma=0,mma=0;
//		for(int i=1;i<=n;i++){
//			cin>>a[i]>>b[i];
//			w[i]=min(a[i]+ma+mma,b[i]);
//			if(w[i]>ma)mma=ma,ma=w[i];
//			else if(w[i]>mma)mma=w[i]; 
//			pre[i]=max(pre[i-1],w[i]);
//		}
//		ma=0,mma=0;
//		for(int i=n;i>=1;i--){
//			
//		}
		for(int i=1;i<=n;i++){
			cn>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			vec[u].push_back(v);
			vec[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			for(int i=0;i<(1<<n);i++){
				q.clear();
				for(int j=1;j<=n;j++){
					if((i>>(j-1))&1)q.push_back(j),vis[j]=1;
				}
				int ff=0;
				for(auto u:q){
					int f=0;
					for(auto v:vec[u]){
						if(vis[v]==1)f=1;
					}
					if(!f)ff=1;
				}
				if(ff)continue;
				
			}
		}
	}
	return 0;
}
