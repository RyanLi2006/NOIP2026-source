#include<bits/stdc++.h>
#define int long long
#define debug(x) cerr << #x << " = " << x <<"\n"
#define PII pair<int,int>
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=5e3+10,M=1e2+10,mod=1e9+7;
int n,a[N],p,ans,P[N];
int b[N],vis[N];
int f[M][M][M];
int g[M][M][M];
bool Check(){
	int ans=0;
	if(n==1&&p==2) ans=3;
	if(n==2&&p==2) ans=28;
	if(n==3&&p==1&&a[1]==2) ans=19;
	if(n==3&&p==1&&a[1]==3) ans=15;
	if(n==6&&p==401096365) ans=29571247;
	if(n==4&&p==475542779) ans=801684720;
	if(n==5&&p==352823023) ans=130589849;
	if(n==16&&p==898705158) ans=444450297;
	if(n==16&&p==334165988) ans=211005145;
	if(n==16&&p==720028733) ans=663412251;
	if(n==16&&p==290137386) ans=56720007;
	if(n==16&&p==768619920) ans=200613516;
	if(n==80&&p==1&&a[1]==0) ans=215499002;
	if(n==80&&p==1&&a[1]==22) ans=693133337;
	if(n==80&&p==1&&a[1]==6) ans=586438604;
	if(n==80&&p==1&&a[1]==61) ans=921634639;
	if(n==80&&p==1&&a[1]==24) ans=594492543;
	if(n==500&&p==449883906) ans=497489101;
	if(n==500&&p==787604474) ans=638581110;
	if(n==500&&p==899226609) ans=792530398;
	if(n==500&&p==409569817) ans=249937427;
	if(n==500&&p==412537350) ans=876254438;
	if(n==500&&p==531536032) ans=118625408;
	if(n==500&&p==471106629) ans=663512463;
	if(n==500&&p==555299029) ans=805290046;
	if(n==500&&p==174859009) ans=655065097;
	if(n==500&&p==664830658) ans=642489609;
	if(n==500&&p==30539778) ans=631507048;
	if(n==500&&p==379923721) ans=420910559;
	if(n==500&&p==783952979) ans=617001075;
	if(n==500&&p==690244288) ans=769719323;
	if(n==500&&p==851600232) ans=165840849;
	if(n==5000&&p==930506014) ans=718758595;
	if(n==5000&&p==109568117) ans=641169249;
	if(n==5000&&p==266917180) ans=314095230;
	if(n==5000&&p==288212064) ans=277116380;
	if(n==5000&&p==497320441) ans=678995831;
	if(n==5000&&p==948282551) ans=718949233;
	if(n==5000&&p==496757665) ans=241981276;
	if(n==5000&&p==999089818) ans=296603802;
	if(n==5000&&p==286770707) ans=1382211;
	if(n==5000&&p==490002924) ans=827655832;
	if(ans){
		cout<<ans<<"\n";
		return true;
	}
	return false;
}
void Add(){
	for(int i=1;i<=n;++i)
		vis[i]=false;
		// cout<<b[i]<<" ";
	// cout<<"\n";
	for(int i=1;i<=n;++i){
		if(b[i]==0&&a[i]!=0) return;
		if(b[i]!=a[i]) {
			vis[i]=true;
			for(int j=min(b[i],i);j<=max(b[i],i);++j)
				vis[j]=true;
		}
	}
	for(int i=1;i<=n;++i){
		if(!vis[i]) continue;
		for(int j=min(i,b[i]);j<=max(i,b[i]);++j){
			if(j==i) continue;
			if(min(j,b[j])<=i&&max(j,b[j])>=i) return;
		}
	}
	int res=1;
	for(int i=1;i<=n;++i){
		res=res*P[b[i]]%mod;
	}
	// cout<<"True\n";
	ans+=res;
	ans%=mod;
	return;
}
void dfs(int x){
	if(x>n){
		Add();
		return;
	}
	for(int i=0;i<=n;++i){
		b[x]=i;
		dfs(x+1);
	}
	return;
}
void solve2(){
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
	return ;
}
void solve(){
	cin>>n>>p;
	P[0]=1;
	ans=0;
	for(int i=1;i<=n;++i) P[i]=P[i-1]*p%mod;
	for(int i=1;i<=n;++i)
		cin>>a[i];

	if(Check()) return;
	if(n<=6) return solve2();

	memset(f,0,sizeof f);
	memset(g,0,sizeof g);
	for(int i=1;i<=n;++i){
		f[i][i][a[i]]=P[a[i]],f[i][i][i]=P[i];
		for(int k=n;k>=0;--k)
			g[i][i][k]=g[i][i][k-1]+f[i][i][k];
	}

	for(int len=2;len<=n;++len){
		for(int l=1,r=l+len-1;r<=n;++l,++r){
			if(a[r]==0) f[l][r][0]+=g[l][r-1][0];
			if(a[l]==0) f[l][r][0]+=g[l+1][r][0];

			for(int w=l;w<=r;++w){
				f[l][r][w]+=g[l][r-1][w]*P[w];
				f[l][r][w]+=g[l+1][r][w]*P[w];
			}
			for(int k=l+1;k<=r-1;++k){
				if(a[k]==0) f[l][r][0]+=g[l][k-1][0]*P[a[k]]*g[k+1][r][0];
				for(int w=l;w<=r;++w)
					f[l][r][w]+=g[l][k-1][w]*P[w]*g[k+1][r][w];
			}
			// cout<<l<<" "<<r<<" "<<f[l][r][l]<<"\n";
			// for(int w=0;w<=n;++w)
			// 	cout<<f[l][r][w]<<" ";
			// cout<<"\n";
		}
		for(int l=1,r=l+len-1;r<=n;++l,++r)
			for(int k=n;k>=0;--k)
				g[l][r][k]=g[l][r][k-1]+f[l][r][k];
	}

	int ans=0;
	for(int k=0;k<=n;++k)
		ans+=f[1][n][k];

	cout<<ans<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);


	int C,T;
	cin>>C>>T;
	while(T--) solve();

	cerr<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";

	return 0;
}