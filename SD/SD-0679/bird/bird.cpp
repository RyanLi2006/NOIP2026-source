#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e9+7;
int n,a[5005];
int base;
signed sum[5001][5001][2],cnt[5001][5001][2];
int dp[5005][2];
int pw[5005];
int ct[5005][2];
int ans[5005],acnt[5005];
void sol1(){
	for(int i=1;i<=n;i++){
		dp[i][0]=dp[i][1]=0;
	}
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		dp[i][0]=(dp[i-1][0]+dp[i-1][1])%M;
		for(int j=i-1;j>=0;j--){
			dp[i][1]+=(ans[i-j]*dp[j][0]%M*pw[j])%M;
			dp[i][1]%=M;
		}
	}
//	for(int i=1;i<=n;i++){
//		cout << dp[i][0] << " " << dp[i][1] << "@@";
//	}
	int as=(dp[n][1]+dp[n][0])%M;
	cout << as << "\n";
}
void sol2(){
	cout << ans[n] << "\n";
}
void initt(){
	cnt[0][1][0]=1;
	sum[0][1][0]=1;
	for(int i=1;i<=n;i++){
		ans[i]=acnt[i]=0;
		int s1=0,s2=0,c1=0,c2=0;
		for(int j=1;j<=n;j++){
			s1+=sum[i-1][j][0],s2+=sum[i-1][j][1];
			c1+=cnt[i-1][j][0],c2+=cnt[i-1][j][1];
			s1%=M;s2%=M;c1%=M;c2%=M;
		}
		for(int j=1;j<=n;j++){
			if(i==j){
				sum[i][j][1]=(s1*pw[j]+s2*pw[j])%M;
				cnt[i][j][1]=(c1+c2)%M;
			}
			else {
				sum[i][j][1]=(s2*pw[j])%M;
				sum[i][j][0]=(s1*pw[j])%M;
				cnt[i][j][0]=c1;cnt[i][j][1]=c2;
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			ans[i]+=sum[i][j][1];
			ans[i]%=M;
			acnt[i]+=cnt[i][j][1];
			acnt[i]%=M;
		}
	}
//	cout << "!!::" << "\n";
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			cout << sum[i][j][0] << " " << sum[i][j][1] << "####";
//		}
//		cout << "\n";
//	}
}
int vis[1000005];
void dfs(int x){
	vis[x]=1;
	int tmp[7]={0};
	for(int i=n;i>=1;i--){tmp[i]=x%10;x/=10;}
	int aa[7]={0};
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int l=1;l<=n;l++)aa[l]=tmp[l];
				for(int l=i;l<=j;l++)aa[l]=k;
				int summ=0;
				for(int l=1;l<=n;l++)summ=summ*10+aa[l];
				if(vis[summ]==0)dfs(summ);
			}
		}
	}
}
void sol(){
	int lmt=1;
	for(int i=1;i<=n;i++)lmt*=10;
	for(int i=1;i<=lmt;i++)vis[i]=0;
	int tt=0;
	for(int i=1;i<=n;i++)tt=tt*10+a[i];
	dfs(tt);
	int as=0;
	for(int i=0;i<lmt;i++){
		if(vis[i]){
//			cout << i << "##\n";
			int i1=i;
			int tmp=0;
			while(i1){
				tmp+=i1%10;i1/=10;
			}
			as+=pw[tmp];
			as%=M;
		}
	}
	cout << as << "\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	
	int c,t;cin >> c >> t;
	while(t--){
		cin >> n >> base;
		pw[0]=1;
		for(int i=1;i<=max(n,500LL);i++)pw[i]=pw[i-1]*base%M;
		initt();
//		for(int i=1;i<=n;i++)cout << ans[i] << " ";
//		cout << "\n";
		int full0=1,fulli=1;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			if(a[i]!=i)fulli=0;
			if(a[i]!=0)full0=0;
		}
		if(n<=6)sol();
		else if(full0)sol1();
		else if(fulli)sol2();
	}
	return 0;
}
