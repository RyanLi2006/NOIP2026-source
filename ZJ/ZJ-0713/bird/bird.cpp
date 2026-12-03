#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,mi=1e9+6;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int n,p,a[5005],sum[5005];
int dp[505][505][505];
void work(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		for(int pre=1;pre<=i;pre++){
			for(int j=pre;j<=i;j++){
				dp[i][pre][j]=0;
				if(i==pre&&j==a[i])continue;
				if(pre==1)dp[i][pre][j]=pow(p,j*i);
				else{
					for(int pp=1;pp<pre;pp++){
						for(int x=pp;x<pre;x++)
							if(x!=j&&(pp==pre-1||x==a[i]))
								(dp[i][pre][j]+=dp[pre-1][pp][x])%=mod;
					}
					(dp[i][pre][j]+=dp[pre-1][pre-1][0])%=mod;
					(dp[i][pre][j]*=pow(p,j*(i-pre+1)))%=mod;
				}
				cout<<i<<' '<<pre<<' '<<j<<' '<<dp[i][pre][j]<<'\n';
			}
		}
		dp[i][i][0]=0;
		//dp[i][i][0]
		int pre=i,j=a[i];
		if(pre==1)dp[i][pre][0]=pow(p,j*i);
		else{
			for(int pp=1;pp<pre;pp++){
				for(int x=pp;x<pre;x++)
//					if(x!=j)
						(dp[i][pre][0]+=dp[pre-1][pp][x])%=mod;
			}
			(dp[i][pre][0]+=dp[pre-1][pre-1][0])%=mod;
			(dp[i][pre][0]*=pow(p,j*(i-pre+1)))%=mod;
		}
		cout<<i<<' '<<pre<<' '<<0<<' '<<dp[i][pre][0]<<'\n';
	}	
	int ans=0;
	for(int i=1;i<=n;i++)
		for(int j=0;j<=n;j++)(ans+=dp[n][i][j])%=mod;
	cout<<ans<<'\n';
}
int main(){
//	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird1.in","r",stdin);
	int c,t;cin>>c>>t;
	while(t--)work();
	return 0;
}
