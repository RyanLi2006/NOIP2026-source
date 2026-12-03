#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int c,T,n,p,a[N],f[N][2],g[N][N],pw[N*N],vis[N],ans;
set<int>s;
void dfs(int u,vector<int>v){
	if(u==n+1){
		int h=0;
		for(int i=1;i<=n;i++)h=h*10+v[i];
		if(s.find(h)==s.end()){
			s.insert(h);
			int sum=0;
			for(int i=1;i<=n;i++)sum+=a[i];
			(ans+=pw[sum])%=mod;
		}
		return;
	}
	dfs(n+1,v);
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		vis[i]=1;
		for(int l=1;l<=i;l++)for(int r=i;r<=n;r++){
			auto vv=v;
			for(int j=l;j<=r;j++)vv[j]=i;
			dfs(u+1,vv);
		}
		vis[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
    	cin>>n>>p,s.clear(),ans=0,pw[0]=1;
    	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
		/*,memset(f,0,sizeof(f)),pw[0]=1;
	    for(int i=1;i<=n;i++)g[1][i]=(pw[i]+g[1][i-1])%mod;
	    for(int i=2;i<=n;i++)
	    	for(int j=1;j<=n;j++)
				g[i][j]=g[i-1][j]*pw[j]%mod,(g[i][j]+=g[i][j-1])%=mod;*/ 
    	for(int i=1;i<=n;i++)cin>>a[i];
    	vector<int>v(n+1,0);
    	for(int i=1;i<=n;i++)v[i]=a[i];
    	dfs(1,v),cout<<ans<<"\n";
    	/*f[0][0]=f[0][1]=1;
    	for(int i=1;i<=n;i++){
    		for(int j=1;j<=i;j++){
    			(f[i][0]+=f[i-j][1])%=mod;
    			(f[i][1]+=f[i-j][0]*g[j][j]%mod*pw[j*(i-j)])%=mod;
			}
		}
		cout<<(f[n][0]+f[n][1])%mod<<"\n";*/
	}
    return 0;
}
