#include<bits/stdc++.h>
#define rep(i,a,b)	for(int i=a;i<=b;i++)
#define int long long
#define N 100
#define P  1000000007
using namespace std;
int dp[505][505],a[N],pw[N],n,p,s[N],w[N],vis[N],mp[6][6][6],ll[N][N];
void ds(int step){
	if(step>n){
		mp[w[1]][w[2]][w[3]]=1;
		return;
	}
	int lt=s[step];
	for(int i=1;i<=lt;i++){
		for(int j=lt;j<=n;j++){
			rep(k,i,j)	ll[step][k]=w[k],w[k]=lt;
			ds(step+1);
			rep(k,i,j)	w[k]=ll[step][k];
		}
	}
	ds(step+1);
}
void dfs(int step){
	if(step>n){
		rep(i,1,n)	w[i]=a[i];
		ds(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1,s[step]=i;
			dfs(step+1);
			vis[i]=0;
		}
	}
}
void solve(){
	cin>>n>>p,pw[0]=1;
	if(n<4){
		rep(i,1,n)	cin>>a[i];
		memset(vis,0,sizeof(vis));
		memset(mp,0,sizeof(mp));
		dfs(1);
		rep(i,1,n*n*2)	pw[i]=pw[i-1]*p%P;
		int ans=0;
		rep(i,0,n){
			rep(j,0,n){
				rep(k,0,n){
				//	cout<<mp[i][j][k]<<' ';
					if(mp[i][j][k]){
						ans=(ans+pw[i+j+k])%P;
					}
				}
			//	cout<<endl;
			}
		//	cout<<endl;
		}
		cout<<ans<<'\n';
	}else{
		rep(i,1,n)	cin>>a[i];
		rep(i,1,n)	pw[i]=pw[i-1]*p%P;
		memset(dp,0,sizeof(dp));
		dp[0][0]=1;
		
		rep(i,1,n){
			if(a[i]==0){
				rep(j,0,i-1){
					dp[i][0]+=dp[i-1][j];
					if(dp[i][0]>=P)	dp[i][0]-=P;
				}	
			}
			rep(j,1,n){
				rep(k,0,n){
					if(j<i){
						if(k<=j&&k)	dp[i][j]=(dp[i][j]+pw[j]*dp[i-1][k])%P;
					}else{
						dp[i][j]=(dp[i][j]+pw[j]*dp[i-1][k])%P;
					}
				}
			}
		}
		int ans=0;
		rep(i,0,n)	ans=(ans+dp[n][i])%P;
		cout<<ans<<'\n';
	}
		
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)	solve();
	return 0;
}

