#include<bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
const int N=504;

long long dp[N][N],p;
int c,t,n,a[N];
long long fp(long long x,int p){
	long long ans=1;
	while(p){
		if(p&1) ans=ans*x%Mod;
		p>>=1;
		x=x*x%Mod; 
	}
	return ans;
}

void sol(){
	scanf("%d%lld",&n,&p);
//	for(int i=1;i<=n;i++)
//		scanf("%d",&a[i]);
// dp[i][j] i个 <=j结尾 用前缀转移 
    
    for(int i=0;i<=n;i++)
        dp[i][0]=1;
    for(int i=1;i<=n;i++)
        dp[0][i]=1;
    
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++){
        	dp[i][j]= fp(p,j)*dp[i-1][j]%Mod;
        	dp[i][j]= ( dp[i][j]+dp[i][j-1] )%Mod;
		}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
	        cout<<dp[i][j]<<" ";		
	 	}
	 	puts("");
    }	
	
	printf("%lld\n",dp[n][n]);
}

int main(){
	scanf("%d%d",&c,&t);
	while(t--){
		sol();
	}
	return 0;
}
