#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5010;
int n,q,a[N],p,s[N],dp[N][N];
int ksm(int x,int k){
	int pos=1,t=p,res=1;
	while(pos<=k){
		if((k>>pos)&1)res=(res*t)%mod;
		t=t*t%mod;
		pos=pos<<1;
	}
	return res;
}
bool check(int x,int cx,int y,int cy){
	int _x=cx*2-x;
	int _y=cy*2-y;
	if(_x<=y&&_y>=x)return 0;
	return 1;
}
void solve(){
	cin>>n>>p;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++){
			dp[i][j]=1;
		}
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		dp[i][a[i]]=ksm(p,s[i]);
	}
	
	for(int i=1;i<=n;i++){
		for(int ci=0;ci<=n;ci++){
			for(int j=1;j<i;j++){
				for(int cj=0;cj<=n;cj++){
					if(!dp[j][cj])continue;
					if(check(i,ci,j,cj))dp[i][ci]=(dp[i][ci]*dp[j][cj]%mod*ksm(p,ci))%mod;
				}
			}
		}
	}
	int ans=1;
	if(dp[n][0])ans=dp[n][0];
	for(int i=1;i<=n;i++)ans=(ans+dp[n][i])%mod;
	cout<<ans<<"\n";
	
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

