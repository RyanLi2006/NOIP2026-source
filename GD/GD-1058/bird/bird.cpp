# include<bits/stdc++.h>
# define int long long
# define mod 1000000007
using namespace std;
int c,t,a[1000],n,x,cnt,bz[1000],ans,pw[1000],P,dp[18][1<<17],NXT[18],PPW[33][33];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>P;
		ans=0,pw[0]=1;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*P%mod;
		for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)PPW[i][j]=(PPW[i][j-1]+pw[j])%mod;
		memset(dp,0,sizeof(dp));
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<(1<<n);j++)if(dp[i-1][j]){
				(dp[i][j]+=dp[i-1][j])%=mod;
				
				int res=pw[i];
				for(int v=i-2;~v;v--)if(j>>v&1)(res+=pw[v+1])%=mod;
				else break;
				
				res=dp[i-1][j]*res%mod;
				
				for(int k=i-2;~k;k--){
					if(!(j>>k&1)){
						for(int g=k+1;g<n;g++)if(!(j>>g&1)){NXT[k]=g;break;}
					}
				}
				int f=1<<(i-1);
				(dp[i][j|f]+=res)%=mod;
				for(int k=i-2;~k;k--)if(!(j>>k&1)){
					f|=1<<k;
					(res*=PPW[NXT[k]+1][i])%=mod;
					(dp[i][j|f]+=res)%=mod;
				}
			}
		}
//		for(int i=0;i<=n;i++)for(int j=0;j<(1<<n);j++)if(dp[i][j]){
//			cout<<i<<" "<<dp[i][j]<<":\n";
//			for(int k=0;k<n;k++)cout<<(j>>k&1);
//			cout<<"\n";
//		}
		for(int i=0;i<(1<<n);i++){
			int res=dp[n][i],bz=1;
			for(int j=1;j<=n;j++)if(!(i>>(j-1)&1)){
				if(a[j]==j)bz=0;
				(res*=pw[a[j]])%=mod;
				for(int k=j-2;~k;k--){
					if(!(i>>k&1))break;
					if(k+1==a[j])bz=0;
				}
				for(int k=j;k<n;k++){
					if(!(i>>k&1))break;
					if(k+1==a[j])bz=0;
				}
			}
//			cout<<i<<":"<<res<<" "<<bz<<"\n";
			(ans+=res*bz)%=mod;
		}
		cout<<ans<<"\n";
	}
}
