#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e9+7,M=5002;
int c,t,n,p,k[M];
int dp[M][M][2];

int ksm(int x){
	int ans=1,h=p;
	while(x){
		if(x%2) ans*=h,ans%=N;
		h*=h,h%=N,x/=2;
	}
	return ans;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> c >> t;
	while(t--){
		memset(dp,0,sizeof(dp));
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> k[i];
			dp[i][i][0]=ksm(k[i]),dp[i][i][1]+=ksm(i);
			if(k[i]==i) dp[i][i][1]=0;
		}
		for(int i=1;i<n;i++){
			for(int j=1;j+i<=n;j++){
				dp[j][i+j][1]+=ksm((i+j)*(i+1));
				dp[j][i+j][0]=(dp[j][i+j-1][0]+dp[j][i+j-1][1])*ksm(k[i+j]),dp[j][i+j][0]%=N;
				for(int l=j;l<i+j;l++)	dp[j][i+j][1]+=dp[j][i+j-1][1]*ksm(l),dp[j][i+j][1]%=N;
				for(int l=j;l<=i+j;l++) 
					if(i+j!=k[l])dp[j][i+j][1]+=(dp[j][l-1][0]+dp[j][l-1][1])*ksm((i+j)*(i+j-l+1)),dp[j][i+j][1]%=N;
					else dp[j][i+j][1]+=(dp[j][l][1]-dp[j][l][0])*ksm((i+j)*(i+j-l)),dp[j][i+j][1]%=N;
				if(k[i+j]==j+i) dp[j][i+j][1]-=dp[j][i+j][0];
			}
		}
		cout << (dp[1][n][0]+dp[1][n][1])%N << "\n";
	}
	return 0;
}
