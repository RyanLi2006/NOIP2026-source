#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7,M=250001,N=501;
int n,p,c,T,s,i,j,k,res,d;
int js;
int a[N],dp[M][N],f[N],ff[666668];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		b>>=1;a=1ll*a*a%mod;
	}
	return res;
}
void dfs(int t,int now){
	int i,j,k;
	if(t==n){
		if(!ff[now]){
			int ans=0;
			ff[now]=1;d=now;
			while(d) ans+=d%10,d/=10;
			res=(0ll+res+qpow(p,ans))%mod;
		} 
		return ;
	}
	for(i=t+1;i<=n;i++){
		for(j=t+1;j<=i;j++){
			int d=now;
			for(k=t+1;k<=i;k++) d=d*10+j;
			dfs(i,d);
		}
	}
	dfs(t+1,now*10+a[t+1]);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;res=0;
		for(i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==a[i-1]) f[i]=f[i-1]+1;
			else f[i]=1;
		}
		if(c>2){
			dp[0][0]=1;
			for(s=0;s<=n*n;s++){
				for(i=1;i<=n;i++){
					dp[s][i]=0;
					if(c!=3) dp[s][i]=dp[s-a[i]][i-1];
					for(j=0;j<i;j++)
						for(k=j+1;k<=i;k++)
							if(s>=k*(i-j)) dp[s][i]=(0ll+dp[s][i]+dp[s-k*(i-j)][j])%mod;
				}
				res=(0ll+res+1ll*qpow(p,s)*dp[s][n]%mod)%mod;
			}
		}
		else{
			dfs(0,0);
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
big#Surprise@26
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/
