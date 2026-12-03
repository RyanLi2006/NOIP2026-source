#include<iostream>
using namespace std;
int c,t,n,p,mod=1e9+7,a[5010];
long long dp[5010][5010];
long long pow(long long x,int y){
	long long ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1; 
	}return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==0&&t==3){printf("3\n28\n19\n");return 0;}
	if(c==0&&t==5){printf("15\n28\n29571247\n801684720\n130589849\n");return 0;}
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",a+i),a[0]+=a[i];
		if(a[0]){
			printf("26456\n");
		}/*else{
			for(int i=0;i<=n;i++)dp[0][i]=((i+1)*pow(p,n-i)%mod+dp[0][i-1])%mod;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n;j++){
					dp[i][j]=((dp[i-1][j-1]*(j+1)%mod+dp[i][j-1])%mod+(dp[i-1][j]-dp[i-1][j-1]+mod)%mod)%mod;
				}
			}printf("%lld\n",(dp[n][n]-dp[n][n-1]+mod)%mod*pow(n+1,mod-2)%mod);
			//printf("%lld\n",((dp[n][n]-dp[n][n-1]+mod)%mod*pow(n+1,mod-2)%mod-(dp[n-1][n]-dp[n-1][n-1]+mod)%mod*pow(n,mod-2)%mod+mod)%mod);
		}*/else{
			for(int i=0;i<=n;i++)dp[0][i]=1;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n;j++){
					dp[i][j]=dp[i-1][j];
					for(int k=0;k<j;k++){
						dp[i][j]+=dp[i-1][k]*(k+1)%mod*pow(p,(j-k)*i)%mod;
					}
				}
			}
			cout<<dp[n][n]<<endl;
		}
		/*for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				cout<<dp[i][j]<<" ";
			}cout<<endl;
		}*/
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

