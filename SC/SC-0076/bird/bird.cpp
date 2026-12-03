#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define db double
const int N=85,mod=1e9+7;
int f[N][N*N],g[N][N*N],n,a[N],c,t,p;
int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
int qpow(int a,int b){
	int s=1;
	while(b){
		if(b&1) s=1ll*s*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return s;
}
void solve(){
	cin>>n>>p;
	memset(f,0,sizeof f),memset(g,0,sizeof g);
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		memcpy(g,f,sizeof g),memset(f,0,sizeof f);
		/*for(int j=0;j<=n*n;j++)
		for(int p=1;p<=n;p++) g[p][j]=add(g[p][j],g[p-1][j]);*/
		for(int j=1;j<=n;j++){
			if(j<i){
				for(int pp=0;pp<i;pp++) for(int s=0;s<=(i-1)*n;s++) f[pp][s+j]=add(f[pp][s+j],g[pp][s]); 
			}
			else if(j==i){
				for(int pp=0;pp<=i;pp++) for(int s=0;s<=(i-1)*n;s++) f[pp][s+j]=add(f[pp][s+j],g[pp][s]); 
			}else{
				int np=(a[i]==j)?0:j;
				for(int pp=0;pp<=n;pp++) for(int s=0;s<=(i-1)*n;s++) f[max(pp,np)][s+j]=add(f[max(pp,np)][s+j],g[pp][s]);
			}
		}
		if(a[i]==0){
			for(int pp=0;pp<i;pp++) for(int s=0;s<=(i-1)*n;s++) f[pp][s]=add(f[pp][s],g[pp][s]); 
		}
	}
	int ans=0;
	for(int i=0;i<=n*n;i++) 
		for(int j=0;j<=n;j++) 
			ans=add(ans,1ll*f[j][i]*qpow(p,i)%mod);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	cin>>c>>t;while(t--) solve();
	return 0;
}