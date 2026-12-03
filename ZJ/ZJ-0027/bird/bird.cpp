#include<bits/stdc++.h>
#define int long long
using namespace std;
int dp[5009][5009],dp2[5009][5009];
int n,ji,a[5009];
const int p=1000000007;
unordered_map<int,int> mp,mp2;
inline int ya(){
	int ans=0;
	for(int i=1;i<=n;i++) ans=ans*(n+5)+a[i],ans%=p;
	return ans;
}
int ans=0;
inline int qp(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%p;
		y/=2;x=x*x%p;
	}
	return ans;
}
inline void dfs(){
	if(mp.count(ya())) return;
	mp[ya()]=1;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=a[i];
	ans=(ans+qp(ji,sum))%p;
	vector<int> bei;
	for(int i=1;i<=n;i++) bei.push_back(a[i]);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int l=i;l<=j;l++) a[l]=k;
				dfs();
				for(int l=i;l<=j;l++) a[l]=bei[l-1];
			}
		}
	}
}
inline void solve(){
	memset(dp,0,sizeof dp);
	cin>>n>>ji;mp=mp2;
	for(int i=1;i<=n;i++) cin>>a[i];ans=0;dfs();
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_=1;
	cin>>c>>_;
	while(_--) solve();
	return 0;
}