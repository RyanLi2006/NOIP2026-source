#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=510;
const int modd=1e9+7;
int f[maxn][maxn],pw[maxn*maxn],g[maxn][maxn],dp[maxn],sid,T,n,m,a[maxn],b[maxn],ans,vis[maxn],os[maxn],h[maxn][maxn],flag;
inline void dfs(int q){
	if(q==n){
		for(int i=1;i<=n;i++){
			vis[i]=(b[i]!=a[i]);
			os[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(vis[i]&&!os[i]){
				os[i]=1;
				for(int j=min(b[i],i);j<=max(b[i],i);j++){
					vis[j]|=1;
				}
				i=min(b[i],i)-1;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(b[i]>=j&&b[j]<=i&&vis[i]&&vis[j]){
					return;
				}
			}
		}
		int ss=0;
		for(int i=1;i<=n;i++){
			ss+=b[i];
		}
		ans+=pw[ss];
		return;
	}
	q++;
	if(!a[q]){
		b[q]=0;
		dfs(q);
	}
	for(int i=1;i<=n;i++){
		b[q]=i;
		dfs(q);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>sid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*m%modd;
		}
		if(n<=6){
			ans=0;
			dfs(0);
			cout<<ans%modd<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				f[i][j]=0;
				g[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			f[i][i]=(i>1?pw[i-1]:0);
			g[i][i]=(i<n?pw[i+1]:0);
			h[i][i]=pw[i];
			f[i+1][i]=1;
			g[i+1][i]=1;
		}
		g[1][0]=1;
		f[1][0]=1;
		for(int len=2;len<=n;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				if(r!=n){
					dp[l]=pw[r];
					for(int i=l+1;i<=r;i++){
						dp[i]=dp[i-1]*pw[r+1]%modd;
						for(int j=l;j<i-1;j++){
							dp[i]=(dp[i]+dp[j]*(f[j+1][i-1]+g[j+1][i-1]+h[j+1][i-1])%modd*pw[r+1])%modd;
						}
					}
					g[l][r]=dp[r];
				}
				if(l>1){
					dp[r]=pw[l];
					for(int i=r-1;i>=l;i--){
						dp[i]=dp[i+1]*pw[l-1]%modd;
						for(int j=r;j>i+1;j--){
							dp[i]=(dp[i]+dp[j]*(f[i+1][j-1]+g[i+1][j-1]+h[i+1][j-1])%modd*pw[l-1])%modd;
						}
					}
					f[l][r]=dp[l];
				}
				h[l][r]=(pw[r]*h[l+1][r]+pw[l]*h[l][r-1])%modd;
				dp[l]=pw[r];
				for(int i=l+1;i<r;i++){
					dp[i]=dp[i-1]*pw[r]%modd;
					for(int j=l;j<i-1;j++){
						dp[i]=(dp[i]+dp[j]*(f[j+1][i-1]+g[j+1][i-1]+h[j+1][i-1])%modd*pw[r])%modd;
					}
					h[l][r]=(h[l][r]+h[i+1][r]*dp[i])%modd;
				}
				dp[r]=pw[l];
				for(int i=r-1;i>l;i--){
					dp[i]=dp[i+1]*pw[l]%modd;
					for(int j=r;j>i+1;j--){
						dp[i]=(dp[i]+dp[j]*(f[i+1][j-1]+g[i+1][j-1]+h[i+1][j-1])%modd*pw[l])%modd;
					}
					h[l][r]=(h[l][r]+h[l][i-1]*dp[i])%modd;
				}
				for(int i=l;i<r;i++){
					h[l][r]=(h[l][r]+h[l][i]*h[i+1][r])%modd;
				}
			}
		}
		flag=1;
		for(int i=1;i<=n;i++){
			flag&=(a[i]==i);
		}
		if(flag){
			cout<<h[1][n]<<'\n';
			continue;
		}
		dp[0]=1;
		for(int i=1;i<=n;i++){
			dp[i]=h[1][i];
			for(int j=2;j<=i;j++){
				dp[i]=(dp[i]+dp[j-2]*h[j][i])%modd;
			}
			dp[i]=(dp[i]+dp[i-1])%modd;
		}
		cout<<dp[n]<<'\n';
	}
	return 0;
}
