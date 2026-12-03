#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,mod=1e9+7;
typedef pair<int,int> pii;
typedef long long ll;
/*

*/
int C,T=1;
int a[N],b[N],d[205][205],n,res,p,w[N],pw[N];
void dfs(int u,int l,int r){
	if(u==r+1){
		bool f=0;
		for(int i=l;i<=r;i++) f|=(a[i]==i);
		if(!f) return;
		for(int i=l;i<=r;i++)
			for(int j=l;j<=r;j++) d[i][j]=0;
		for(int col=l;col<=r;col++){
			int p=n+1,q=0;
			for(int i=l;i<=r;i++)
				if(a[i]==col) p=min(p,i),q=max(q,i);
			if(q<p) continue;
			for(int i=p;i<=q;i++) d[col][a[i]]=1;
		}
		for(int i=l;i<=r;i++)
			for(int j=l;j<i;j++) if(d[i][j]==d[j][i]&&d[i][j]) return;
		int tmp=1;
		for(int i=l;i<=r;i++) tmp=tmp*pw[a[i]]%mod;
		res=(res+tmp)%mod;
		return;
	}
	for(int i=l;i<=r;i++)
		if(i!=w[u]) a[u]=i,dfs(u+1,l,r);
}
int c[205][205],dp[N];
void Case1(){
	for(int i=1;i<=n;i++) w[i]=0;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++){
			a[l-1]=b[l-1],a[r+1]=b[r+1];
			w[l]=b[l],w[r]=b[r],res=0;
			dfs(l,l,r); c[l][r]=res;
			w[l]=w[r]=0;
		}
	dp[0]=1;
	for(int i=1;i<=n;i++){
		dp[i]=dp[i-1]*pw[b[i]]%mod;
		for(int j=i;j;j--){
			if(j==1) dp[i]=(dp[i]+c[j][i])%mod;
			else dp[i]=(dp[i]+c[j][i]*pw[b[j-1]]%mod*dp[j-2]%mod)%mod;
		}
	}
	cout<<dp[n]<<"\n";
}
int f[N];
void Case(){
	f[1]=p;
	for(int i=2;i<=n;i++) f[i]=0;
	for(int i=2;i<=n;i++)
		for(int j=1;j<i;j++) f[i]=(f[i]+f[j]*f[i-j]%mod*pw[j]%mod)%mod;
	dp[0]=1;
	for(int i=1;i<=n;i++){
		dp[i]=dp[i-1]*pw[b[i]]%mod;
		for(int j=i;j;j--){
			int val=f[i-j+1]*pw[j-1]%mod;
			if(j==1) dp[i]=(dp[i]+val)%mod;
			else dp[i]=(dp[i]+val*pw[b[j-1]]%mod*dp[j-2]%mod)%mod;
		}
	}
	cout<<dp[n]<<"\n";
}
void Lain(){
	cin>>n>>p; pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++) cin>>b[i];
	if(n<=6) return Case1();
	return Case();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--) Lain();
	return 0;
}

