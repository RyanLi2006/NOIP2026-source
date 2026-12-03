#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
int n,ans,p,c,t;
int a[50005],dp[505][505][505];
int ksm(int zs){
	int base=p;
	int res=1;
	while(zs){
		if(zs&1){
			res*=base;
		}
		base*=base;
		zs=zs>>1;
	}
	return res;
}
void dfs(int l,int r){
	if(l==r){
		dp[l][r][l]=1;
		if(a[l]!=l){
			dp[l][r][0]=0;
		}
		else{
			dp[l][r][0]=1;
		}
		return ;
	}
	for(int k=l;k<r;k++){
		dfs(l,k);
		dfs(k+1,r);
		for(int i=l;i<=r;i++){
			for(int j=l;j<=k;j++){
				if(j==i)continue;
				dp[l][r][i]+=dp[l][k][j];
			}
			for(int j=k+1;j<=r;j++){
				if(j==i)continue;
				dp[l][r][i]+=dp[k+1][r][j];
			}
		}	
	}
//	for(int k=l;k<r;k++){
//		for(int j=l;j<=k;j++){
//			dp[l][r][0]+=dp[l][k][j];
//		}
//		for(int j=k+1;j<=r;j++){
//			dp[l][r][0]+=dp[k+1][r][j];
//		}
//		dp[l][r][0]+=dp[l][k][0]+dp[k+1][r][0];
//	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		memset(dp,0,sizeof(dp));
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,n);
		for(int i=0;i<=n;i++){
			ans+=dp[1][n][i];
		}
		cout<<ans<<endl;
	}
	return 0;
} 
