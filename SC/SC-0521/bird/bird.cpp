#include<bits/stdc++.h>
using namespace std;
const long long Mod=1000000007ll;
int c;
int n;
long long p;
int a[50005];
int dp[20][50005];
long long km(long long x,long long y){
	if(y==0)return 1;
	long long l=km(x,y/2);
	if(y%2)return l*l%Mod*x%Mod;
	return l*l%Mod;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==3){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=300;j++){
				dp[i][j]=0;
			}
		}
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=300;j++){
				if(dp[i-1][j]==0)continue;
				for(int k=i;k<=n;k++){
					dp[i][j+k]+=dp[i-1][j];
					dp[i][j+k]%=Mod;
				}
			}
		}
		long long ans=0;
		for(int i=0;i<=300;i++){
			ans+=km(p,i)*dp[n][i]%Mod;
			ans%=Mod;
		}
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0; 
}