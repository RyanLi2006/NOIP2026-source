#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5010,M=100,mod=1000000007;
int n,p,a[N],pw[N],spw[N],vec[N],ans=0;//,dp[M][M][M];
// int dp[N][N];
void dfs(int len){
	if(len==n+1){
		bool flg=true;
		for(int w=1;w<=n;w++){
			int l=w,r=w;
			for(int i=1;i<=n;i++) if(vec[i]==w) l=min(l,i),r=max(r,i);
			if(l==w&&r==w) continue;
			for(int i=l;i<=r;i++) if(vec[i]==a[i]&&vec[i]!=w) flg=false;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(vec[i]>=j&&vec[j]<=i) flg=false;
			}
		}
		if(flg) for(int i=1;i<=n;i++) cout<<vec[i]<<" \n"[i==n];
		int w=1;
		for(int i=1;i<=n;i++) w=w*pw[vec[i]]%mod;
		if(flg) ans+=w;
		return;
	}
	for(int i=min(1ll,a[len]);i<=n;i++) vec[len]=i,dfs(len+1);
}
void solve1(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=spw[0]=1;
	for(int i=1;i<=n;i++) spw[i]=(spw[i-1]+(pw[i]=pw[i-1]*p%mod))%mod;
	dfs(1);
	cout<<ans<<'\n';
}
void solve(){
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int _st_=clock();
	int C,T;
	cin>>C>>T;
	if(C<=2){
		while(T--) solve1();
	}
	else{
		while(T--) solve();
	}
	cerr<<(clock()-_st_)*1000.0/CLOCKS_PER_SEC<<"ms\n";
	return  0;
}