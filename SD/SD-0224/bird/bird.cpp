#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
const int M=1e9+7;
int c,T;
int n,p,a[5010],ans;
int dp[5010][5010],s[5010];
int power(int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	int xi=power(x,y/2);
	if(y%2)return 1ll*xi*xi%M*x%M;
	return 1ll*xi*xi%M;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		memset(dp,0,sizeof(dp));
		memset(s,0,sizeof(s));
		scanf("%d%d",&n,&p);
		ans=0;
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
//		dp[0][0]=1;
//		dp[0][1]=1;
		s[0]=1;
		dp[1][1]=p;
		if(a[1]!=1)dp[1][2]=power(p,a[1]);
		else dp[1][2]=0;
		s[1]=(dp[1][1]+dp[1][2])%M;
		for(int i=2;i<=n;i++){
			for(int j=1;j<=i;j++){
//				dp[i][j]=dp[i-1][j];
				for(int t=j;t<=i;t++){
					dp[i][j]=(dp[i][j]+1ll*dp[i-1][j]*power(p,t)%M)%M;
				}
				if(j>1){
					if(a[j]!=i)dp[i][j]=(dp[i][j]+1ll*dp[j-1][j]*power(p,a[j-1]+i*(i-j))%M)%M;
				}
				else if(a[1]!=i)dp[i][j]=(dp[i][j]+power(p,i*i))%M;
				s[i]=(s[i]+dp[i][j])%M;
			}
//			dp[i][i]=s[i-2]*power(p,a[i-1]+i)%M;
//			s[i]=(s[i]+dp[i][i])%M;
			if(a[i]!=i)dp[i][i+1]=1ll*s[i-1]*power(p,a[i])%M;
			s[i]=(s[i]+dp[i][i+1])%M;
		}
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=i+1;j++)printf("%d ",dp[i][j]);
//			printf("\n");
//		}
//		for(int i=1;i<=n+1;i++)ans=(ans+dp[n][i])%M;
		printf("%d\n",s[n]);
	}
	return 0;
}

