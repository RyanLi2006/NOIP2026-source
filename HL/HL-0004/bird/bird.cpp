#include<bits/stdc++.h>
using namespace std;
int n,a[1000001],CS,mi[1000001],T,dp[1001][1001][2];
int b[1000001],c[1000001];
long long mod=1e9+7,p,as;
void ad(int mt){
	long long rt=1;
	long long pp=p;
	while(mt){
		if (mt&1){
			rt=rt*pp%mod;
		}
		pp=pp*pp%mod;
		mt/=2;
	}
	as=(as+rt)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>CS>>T;
	while(T--){
		cin>>n>>p;
		as=0;
		for (int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
			mi[0]=1;
			for (int i=1;i<=n;i++){
				mi[i]=mi[i-1]*(n+1);
			}
			for (int i=0;i<mi[n];i++){
				int ii=i;
				int tt=0;
				for (int j=0;j<=n;j++){
					for (int k=0;k<=n;k++){
						dp[j][k][0]=dp[j][k][1]=0;
						if (k<j) dp[j][k][0]=dp[j][k][1]=1;
					}
				}
				for (int j=1;j<=n;j++){
					c[j]=ii%(n+1);
					tt+=c[j];
					ii/=(n+1);
					if (c[j]==j) dp[j][j][0]=dp[j][j][1]=1;
					if (c[j]==a[j]) dp[j][j][1]=1;
				}
				for (int ln=2;ln<=n;ln++){
					for (int j=1;j+ln-1<=n;j++){
						int r=j+ln-1;
						for (int k=j;k<r;k++){
							dp[j][r][0]=max(dp[j][r][0],(dp[j][k][0]&dp[k+1][r][0]));
							dp[j][r][1]=max(dp[j][r][1],(dp[j][k][1]&dp[k+1][r][1]));
						}
						if (j<=c[j]&&c[j]<=r){
							int dd=j;
							while(dd<r&&c[dd+1]==c[j]) dd++;
							dp[j][r][0]=max(dp[j][r][0],dp[dd+1][r][0]);
						}
						if (j<=c[r]&&c[r]<=r){
							int dd=r;
							while(dd>j&&c[dd-1]==c[r]) dd--;
							dp[j][r][0]=max(dp[j][r][0],dp[j][dd-1][0]);
						}
						dp[j][r][1]=max(dp[j][r][1],dp[j][r][0]);
					}
				}
				if (dp[1][n][1]){
					ad(tt);
				}
			}
		cout<<as<<endl;
	}
	
	return 0;
}
