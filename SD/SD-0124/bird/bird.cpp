#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[5010],dp[1000010],su[1000010],ans,mod=1000000007;
int pw(int x){
	int s=1;
	for(int i=1;i<=x;i++){
		s*=10;
	}
	return s;
}
void dfs(int st,int now){
	if(dp[now])return;
	dp[now]=1;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				int x=0;
				x+=now%pw(l-1);
				for(int j=l;j<=r;j++){
					x+=i*pw(j-1);
				}
				x+=(now-now%pw(r));
				dfs(st+1,x);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int x=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=n;i>=1;i--){
			x*=10,x+=a[i];
		}
		dfs(0,x);
		for(int i=0;i<pw(n);i++){
			if(dp[i]){
				x=i;
				int po=0;
				while(x){
					po+=x%10;
					x/=10;
				}
				for(int j=1;j<=po;j++){
					dp[i]*=p;
					dp[i]%=mod;
				}
			}
		}
		for(int i=0;i<pw(n);i++){
			ans+=dp[i];
			ans%=mod;
		}
		cout<<ans<<"\n";
		for(int i=0;i<pw(n);i++){
			dp[i]=0;
		}
		ans=0;
	}
	return 0;
} 
