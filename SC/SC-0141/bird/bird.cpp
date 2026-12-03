#include<bits/stdc++.h>
#define N 5002
#define p 1000000007
using namespace std;
int n,q,cid,t,a[N];
inline int slow_power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%p;
		a=1ll*a*a%p, b>>=1;
	}
	return res;
}
int ans,dp[17][140000];
inline void solve(){
	cin>>n>>q;
	ans=0;
	bool flag=1;
	for(int i=1; i<=n; i++) cin>>a[i], flag&=(a[i]==0);
	memset(dp,0,sizeof dp);
	dp[0][0]=1;
	for(int i=1; i<=n; i++){
		for(int j=0; j<(1<<n); j++){
			// 固守该元素的值本身，不影响之后的变化 
			(dp[i][j]+=1ll*dp[i-1][j]*slow_power(q,a[i])%p)%=p;
			for(int k=1; k<=n; k++){
				if(k==a[i]) continue;
				if(!((j>>(k-1))&1)) continue;
				// 本来就有 k 这个元素 
				if(k>=i or !((j>>(i-1))&1)) (dp[i][j]+=1ll*dp[i-1][j]*slow_power(q,k)%p)%=p;
				// 本来没有 k 这个元素
				if(k>=i or !((j>>(i-1))&1)) (dp[i][j]+=1ll*dp[i-1][j^(1<<(k-1))]*slow_power(q,k)%p)%=p; 
			}
			if(i==n) ans=(ans+dp[i][j])%p; 
		} 
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>cid>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
3 1
2 1 0

一个序列合法，当且仅当不存在 a[i]=j 且 a[j]<j。换句话说，自己比自己下标小的元素，左侧不能有元素等于它。
状压 dp 直接做。 
*/
