#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int mod=1e9+7;
inline int power(int x,int y){
	if(y==0) return 1;
	int tot=power(x,y>>1);
	if(y&1) return tot*tot%mod*x%mod;
	else return tot*tot%mod;
}
int A_number,n,p[5010],s[5010],a[5010];
int dp[20][1<<16];
bool vis[20];
inline bool check(int s){
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=0;i<n;i++) if(s&(1<<i)) for(int j=i+1;j<n;j++) if(s&(1<<j)) if(a[j+1]<=i+1 && a[i+1]>=j+1) vis[i+1]=vis[j+1]=1;
	bool flag=1;
	for(int i=1;i<=n;i++) if(s&(1<<(i-1))) flag&=vis[i];
	if(flag) return 1;
	for(int i=0;i<n;i++) if((s&(1<<i)) && a[i+1]) return 0;
	return 1;
}
inline int count(int s){
	int ans=1,l=-1;
	for(int i=0;i<n;i++) if(s&(1<<i)) ans=ans*dp[i-1-l][0]%mod,l=i;
	ans=ans*dp[n-1-l][0]%mod;
	return ans;
}
int t[5010],ans;
inline void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) if(!t[i] && a[i]) return;
		for(int s=0;s<(1<<n);s++){
			bool flag=1;
			for(int i=0;i<n;i++) if(s&(1<<i)) flag&=(a[i+1]==t[i+1]);
			for(int i=0;i<n;i++) if(!(s&(1<<i)) && !t[i+1]) flag=0;
			if(!flag) continue;
			for(int i=0;i<n;i++) if(!(s&(1<<i))){
				if(t[i+1]>i+1){
					for(int j=i+1;j<t[i+1];j++) if(s&(1<<j)) flag=0;
				}
				else{
					for(int j=t[i+1]-1;j<i;j++) if(s&(1<<j)) flag=0;
				}
			}
			if(!flag) continue;
			for(int i=0;i<n;i++) if(!(s&(1<<i))) for(int j=i+1;j<n;j++) if(!(s&(1<<j))) if(t[j+1]<=i+1 && t[i+1]>=j+1)
				flag=0;
			if(!flag) continue;
//			for(int i=1;i<=n;i++) cout<<t[i]<<" ";
//			cout<<"\n";
			int sum=1;
			for(int i=1;i<=n;i++) sum=sum*p[t[i]]%mod;
			ans=(ans+sum)%mod;
			return;
		}
		return;
	}
	for(int i=0;i<=n;i++) t[x]=i,dfs(x+1);
}
inline void solve(){
	cin>>n>>p[1];
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6){
		p[0]=1,ans=0;
		for(int i=2;i<=n;i++) p[i]=p[i-1]*p[1]%mod;
		dfs(1);
		cout<<ans<<"\n";
		return;
	}
	if(n<=16){
		p[0]=1;
		for(int i=2;i<=n;i++) p[i]=p[i-1]*p[1]%mod;
		s[0]=1;
		for(int i=1;i<=n;i++) s[i]=(s[i-1]+p[i])%mod;
		memset(dp,0,sizeof dp);
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int s=0;s<(1<<(i-1));s++){
				int T=(!s ? 0 : (int)__lg(s)+1);
				for(int t=s;t;t=(t-1)&s){
					dp[i][t]=(dp[i][t]+dp[i-1][s]*power(p[i],__builtin_popcount(s^t))%mod*(::s[i]-::s[T]+mod)%mod)%mod;
					dp[i][t|(1<<(i-1))]=(dp[i][t|(1<<(i-1))]+dp[i-1][s]*power(p[i],__builtin_popcount(s^t))%mod)%mod;
				}
				int t=0;
				dp[i][t]=(dp[i][t]+dp[i-1][s]*power(p[i],__builtin_popcount(s^t))%mod*(::s[i]-::s[T]+mod)%mod)%mod;
				dp[i][t|(1<<(i-1))]=(dp[i][t|(1<<(i-1))]+dp[i-1][s]*power(p[i],__builtin_popcount(s^t))%mod)%mod;
			}
		}
		int ans=0;
//		cout<<dp[n][0]<<" "<<dp[n][3]<<" "<<dp[n][4]<<" "<<dp[n][7]<<"\n";
//		cout<<count(0)<<" "<<count(3)<<" "<<count(4)<<" "<<count(7)<<"\n";
		for(int s=0;s<(1<<n);s++) if(check(s)) ans=(ans+count(s)%mod)%mod;
		cout<<ans<<"\n";
		return;
	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>A_number>>t;
	while(t--) solve();
	return 0;
}
// 还有 2h40min 
// T2 写累了，上个厕所 
// T2 的写法的常数，细节和代码实现能力应该可以区分掉很多人了，一等奖应该是有了，加油！！！ 
// T3 T4

//T3 是计数 

// 做不会了，打个暴力跑路了 