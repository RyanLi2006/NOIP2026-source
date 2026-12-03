#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int pre[N*N],power[N*N],f1[N][N],f2[N],a[N];
int ff[N],gg[N];
void add(int &x,int y){x=(x+y)%mod;}
void solve(){
	memset(ff,0,sizeof(ff)),memset(gg,0,sizeof(gg));
	int n,p;power[0]=pre[0]=1;cin>>n>>p;
	for(int i=1;i<=n*n;i++) power[i]=power[i-1]*p%mod,pre[i]=(pre[i-1]+power[i])%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	ff[1]=p;
	for(int len=2;len<=n;len++){
		if(len==2) gg[len]=power[2]*power[2]%mod;
		else{
			add(gg[len],power[len]*ff[len-2]%mod*power[len-2]%mod*(pre[len]-pre[1]+mod));
			add(gg[len],power[len-1]*gg[len-1]%mod*(pre[len]-pre[1]+mod));
			for(int i=2;i<len;i++){
				add(gg[len],(pre[len]-pre[i]+mod)*ff[i-1]%mod*gg[len-i]%mod*power[i*(len-i)+i-1]);
			}
		}
		ff[len]=ff[len-1]*(pre[len]+mod-1)%mod;
		add(ff[len],gg[len]);
		for(int i=2;i<=len;i++){
			add(ff[len],gg[len-i+1]*ff[i-1]%mod*power[(len-i+1)*(i-1)]);
		}
	}
	memset(f1,0,sizeof(f1)),memset(f2,0,sizeof(f2));f2[1]=(a[1]!=1)*power[a[1]];
	for(int i=1;i<=n;i++){
		add(f1[1][i],ff[i]);
		if(i<n){
			int c=power[a[i+1]];
			for(int j=1;j<=i;j++){
				int w=f1[j][i];
				if(w&&(a[i+1]>i+1||a[i+1]<j)) add(f2[i+1],w*c); 
			}
		}
		int w=f2[i];
		if(w){
			for(int j=i+1;j<=n;j++){
				if(a[i]>i&&a[i]<=j) continue;
				w=w*power[i]%mod;
				add(f1[i+1][j],w*ff[j-i]);
			}
			if(i<n&&a[i+1]!=i+1) add(f2[i+1],f2[i]*power[a[i+1]]);
		}
	}
	int ans=f2[n];
	for(int i=1;i<=n;i++) add(ans,f1[i][n]);
	cout<<(ans%mod+mod)%mod<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(0);
	int cid,T;cin>>cid>>T;//clock_t st=clock();
	while(T--) solve();
	//cerr<<(1.0*(clock()-st))/CLOCKS_PER_SEC<<"\n";
	return 0;
}