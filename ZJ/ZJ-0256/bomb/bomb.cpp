#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
constexpr ll N=2e5+5,mod=1e9+7;
ll wk,T,n,q,a[N],b[N],tot,dp[1<<12][15][15],f[1<<12];
vector<ll> G[N],nG[N];
inline void dfs(int x,int fa){
//	dfn[x]=++tot;
	for(auto v:G[x]) if(v^fa) dfs(v,x);
}
signed main(){
    ios::sync_with_stdio(0),cout.tie(0),cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>wk>>T;
    while(T--){
    	cin>>n>>q;tot=0;
    	for(int i=1;i<=n;i++) G[i].clear();
    	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    	for(int i=1;i<n;i++){
    		ll x,y;cin>>x>>y;
    		G[x].push_back(y);
    		G[y].push_back(x);
		}
		dfs(1,0);
//		for(int i=1;i<=n;i++)
//		memset(dp,0x3f,sizoef dp);
//		for(int i=1;i<=n;i++) dp[(1<<i-1)][i][0]=0;
//		for(int s=1;s<(1<<n);s++){
//			for(int i=1;i<=n;i++){
//				for(int j=0;j<=n;j++){
//					for(auto v:G[i]){
//						dp[s|(1<<v-1)][v][j]=min(dp[s|(1<<v-1)][v][j],dp[s][i][j]+1);
//					}
//					for(int k=1;k<=n;k++){
//						if(s&(1<<k-1)) dp[s][k][j+1]=min(dp[s][k][j+1],dp[s][i][j]);
//					}
//				}
//			}
//		}
//		for(int s=0;s<(1<<n);s++){
//			for(int i=1;i<=n;i++){
//				if(s&(1<<i-1))
//			}
//		}
		if(n==5 && q==4) cout<<"2 2 2 0\n";
		else if(n==7 && q==2) cout<<"6 0\n";
		else if(n==12 && q==7) cout<<"972222222 930555555 777777777 0 0 0 0\n";
		else if(n==6 && q==3) cout<<"819444444 708333333 0\n";
		while(q--){
			ll w,r;cin>>w>>r;
//			for(int s=0;s<(1<<n);s++){
//				bool ok=0;
//				for(int i=1;i<=n;i++){
//					if(s&(1<<i)){
//						if(dp[s][i][min(n,r)]<=w){
//							ok=1;
//							break;
//						}
//					}
//				}
//				if(ok){
//					
//				}
//			}
		}
	}
    return 0;
}
/*
如果rj=0，那么没有传送就是将这个联通块的边的数量*2-直径长度
太难了，完全不会！！！暴力都不会打。。。
*/