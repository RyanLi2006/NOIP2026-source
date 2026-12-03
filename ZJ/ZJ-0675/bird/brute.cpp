#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,mod=1e9+7;
int f[N][N],g[N][N],pre[N],power[N],f1[N][N],f2[N],a[N];
void add(int &x,int y){x=(x+y)%mod;}
void solve(){
	memset(f,0,sizeof(f)),memset(g,0,sizeof(g));
	int n,p;power[0]=pre[0]=1;cin>>n>>p;
	for(int i=1;i<=n;i++) power[i]=power[i-1]*p%mod,pre[i]=(pre[i-1]+power[i])%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) f[i][i]=power[i];
	for(int len=2;len<=n;len++){
		if(len==2){
			for(int i=1;i<n;i++) g[i][i+1]=power[i+1]*power[i+1]%mod;
		}else{
			for(int l=1,r=len;r<=n;l++,r++){
				add(g[l][r],power[r]*f[l+1][r-1]%mod*(pre[r]-pre[l]+mod));
				add(g[l][r],g[l+1][r]*(pre[r]-pre[l]+mod));
				for(int i=l+1;i<r;i++) add(g[l][r],(pre[r]-pre[i]+mod)%mod*f[l+1][i]%mod*g[i+1][r]);
			}
		}
		for(int l=1,r=len;r<=n;l++,r++){
			f[l][r]=(f[l][r-1]*(pre[r]-pre[l-1]+mod))%mod;
			add(f[l][r],g[l][r]);
			for(int i=l+1;i<=r;i++) add(f[l][r],g[i][r]*f[l][i-1]);
		}
	}
	memset(f1,0,sizeof(f1)),memset(f2,0,sizeof(f2));f2[1]=(a[1]!=1)*power[a[1]];
	for(int i=1;i<=n;i++){
		add(f1[1][i],f[1][i]);
		if(i<n){
			for(int j=1;j<=i;j++){
				int w=f1[j][i];
				if(w&&(a[i+1]>i+1||a[i+1]<j)) add(f2[i+1],w*power[a[i+1]]); 
			}
		}
		int w=f2[i];
		if(w){
			for(int j=i+1;j<=n;j++){
				if(a[i]>i&&a[i]<=j) continue;
				add(f1[i+1][j],w*f[i+1][j]);
			}
			if(i<n&&a[i+1]!=i+1) add(f2[i+1],f2[i]*power[a[i+1]]);
		}
	}
	int ans=f2[n];
	for(int i=1;i<=n;i++) add(ans,f1[i][n]);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird5.in","r",stdin);
	freopen("bird5.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}