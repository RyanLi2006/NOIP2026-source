#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=85,mod=1e9+7;
bool sel[N];
int dp[N][N*N],cnt[N*N],n,tskid,T,p,a[N];
inline int fp(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret*=a,ret%=mod;
		a*=a;a%=mod;
		b/=2;
	}
	return ret;
}
void calc(void){
	int lst=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n*n;j++){
			dp[i][j]=0;
		}
	}
	dp[0][0]=1;
	sel[n+1]=0;
	for(int i=1;i<=n;i++){
		if(!sel[i]){
			lst=i;
			for(int j=a[i];j<=n*n;j++){
				dp[i][j]+=dp[i-1][j-a[i]];
				dp[i][j]%=mod;
			}
		}
		else if((!sel[i+1]&&n<=2)||n>2){
			for(int j=lst+1;j<i;j++){
				for(int mj=j;mj<=i;mj++){
					for(int k=mj*(i-j+1);k<=n*n;k++){
						dp[i][k]+=dp[j][k-mj*(i-j+1)];
						dp[i][k]%=mod;
					}
				}
			}
			for(int mj=lst+1;mj<=i;mj++){
				for(int k=mj*(i-lst);k<=n*n;k++){
					dp[i][k]+=dp[lst][k-mj*(i-lst)];
					dp[i][k]%=mod;
				}
			}
		}
	}
	for(int i=0;i<=n*n;i++)cnt[i]+=dp[n][i];
}
void dfs(int now) {
	if(now>n){
		calc();
		return;
	}
	if(now>1&&sel[now-1]&&!sel[now-2]){
		sel[now]=1;
		dfs(now+1);
	}
	else if(now==n&&!sel[now-1]){
		sel[now]=0;
		dfs(now+1);
	}
	else{
		sel[now]=0;
		dfs(now+1);
		sel[now]=1;
		dfs(now+1);
	}
}
void sol(void){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1){
		if(a[1]!=1)cout<<(fp(p,a[1])+p)%mod<<'\n';
		else cout<<fp(p,a[1])<<'\n';
		return; 
	}
	dfs(1);
	int sum=0;
	for(int i=0;i<=n*n;i++){
		sum+=fp(p,i)*cnt[i]%mod;
		cnt[i]=0;
		sum%=mod;
	}
	cout<<sum<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>tskid>>T;
	while(T--)sol();
	return 0;
}
