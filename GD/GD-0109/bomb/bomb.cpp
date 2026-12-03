#include<bits/stdc++.h>
using namespace std;

const int N=12;
int n,q,x,y,a[N+5],b[N+5],f[N+5][N+5];
bool dp[1<<N][N][2*N+2][N+2],vis[N+5][N+5];
inline int val(int s){
	int res=0;
	for(int i=0;i<n;++i){
		if(!((s>>i)&1)) res=max(res,b[i]);
	}
	return res;
}
inline void solve(){
	memset(dp,0,sizeof(dp));
	memset(vis,0,sizeof(vis));
	memset(f,0x3f,sizeof(f));
	cin>>n>>q;
	for(int i=0;i<n;++i) cin>>a[i]>>b[i];
	for(int i=1;i<n;++i){
		cin>>x>>y,--x,--y;
		vis[x][y]=vis[y][x]=true;
	}
	for(int i=0;i<n;++i) dp[1<<i][i][0][0]=true;
	int mx=1<<n;
	for(int i=1;i<mx;++i){
		for(int j=0;j<n;++j){
			if((i>>j)&1){
				for(int k=0;k<n;++k){
					if(!((i>>k)&1)){
						for(int a=0;a<2*n;++a){
							for(int b=0;b<n;++b){
								dp[i|(1<<k)][k][a+1][b]|=(vis[j][k]&dp[i][j][a][b]);
								dp[i|(1<<k)][k][a][b+1]|=dp[i][j][a][b];
							}
						}
					}
				}
			}
		}
	}
	bool flag;
	for(int i=1,tmp;i<mx;++i){
		for(int a=0;a<=2*n;++a){
			flag=false,tmp=-1;
			for(int b=0;b<=n;++b){
				for(int j=0;j<n;++j){
					if(dp[i][j][a][b]) flag=true;
				}
				if(flag){
					tmp=b;
					break;
				}
			}
			if(~tmp) f[a][tmp]=min(f[a][tmp],val(i));
		}
	}
	for(int a=0;a<=2*n;++a){
		for(int b=0;b<=n;++b){
			if(a) f[a][b]=min(f[a][b],f[a-1][b]);
			if(b) f[a][b]=min(f[a][b],f[a][b-1]);
		}
	}
	while(q--){
		cin>>x>>y,x=min(x,2*n),y=min(y,n);
		cout<<f[x][y]<<"\n";
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int _;cin>>_>>_;
	while(_--) solve();
	return 0;
} 
