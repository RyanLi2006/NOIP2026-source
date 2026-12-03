#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5000+5,mod=1e9+7;
int dp[5000*5000+5][2];
int a[N];
int qpow(int a,int x){
	int res=1;
	while(x){
		if(x&1)res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
void dfs(int x,int t){
	
}
signed main(){
	//n<=5000 dp?
	//问题需要转化
	//在第i个点，以前所有i个标号都可以
	//所以对于0的数据，可以取任意值， 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	
	while(t--){
		int n,p;
		cin>>n>>p;
		//B
		for(int i=1;i<=n;i++)cin>>a[i];
		//if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
			memset(dp,0,sizeof dp);
			int k=1;
			dp[0][0]=1;
			int ans=0; 
			for(int i=1;i<=n;i++){
				
				for(int j=0;j<=n*n;j++){
					dp[j][k]=0;
					for(int x=0;x<=n;x++){
						if(j>=x)
						dp[j][k]+=dp[j-x][k^1];
						dp[j][k]%=mod;
					}
					//if(i==2)cout<<dp[j][k]<<"\n";
				}
				k^=1;
			}
			k^=1;
			for(int j=0;j<=n*n;j++){
				int num=qpow(p,j);
				ans+=num*(dp[j][k]%mod)%mod;
				//cout<<dp[j][k]<<" ";
				ans%=mod;				
			}
			cout<<ans<<"\n";
		//}else{
			//dfs(1,)
		//}
	}
	return 0;
}
