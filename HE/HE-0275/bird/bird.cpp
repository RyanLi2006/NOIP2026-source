#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int f[505][505][255],g[505][2505];
int qpow(int a,int k){
	int ans=1;
	while(k){
		if(k&1) (ans*=a)%=mod;
		(a*=a)%=mod,k>>=1;
	}
	return ans;
}
int c,t,n,p,ans,a[5005];
int calc(int x){
	int s=0;
	for(int i=0;i<=n;i++) s+=f[n][i][x];
	cout<<x<<" "<<s<<endl;
	return s;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		memset(f,0,sizeof(f)),memset(g,0,sizeof(g)),f[0][0][0]=g[0][0]=1;
//		if(a[1]) f[1][1][1]=g[1][1]=1;
//		else f[1][1][1]=f[1][0][0]=g[1][1]=g[1][0]=1;
		for(int i=1;i<=n;i++){
			if(!a[i]) for(int j=0;j<i;j++) for(int s=0;s<=n*n;s++) f[i][0][s]+=f[i-1][j][s];
			else if(a[i]!=i) for(int j=0;j<i;j++) for(int s=0;s<=n*n;s++) f[i][a[i]][s]+=f[i-1][j][s-a[i]];
			for(int j=1;j<i;j++) for(int s=j;s<=n*n;s++) f[i][j][s]+=f[i-1][j][s-j];
			for(int k=1;k<=i;k++) for(int s=i*k;s<=n*n;s++) f[i][i][s]+=g[i-k][s-i*k];
			for(int j=0;j<=i;j++) for(int s=0;s<=n*n;s++) g[i][s]+=f[i][j][s];
		}
		for(int i=0;i<=n*n;i++) (ans+=qpow(p,i)*calc(i)%mod)%=mod;
		cout<<ans<<endl;
	}
}
/*
²»»áÈÇTT£¬Ï¹¸ã¡­¡­TT
ÆÀ²â¼§ÇòÇòÈÇ£¬¸øµã·Ö°ÉTT 
*/
