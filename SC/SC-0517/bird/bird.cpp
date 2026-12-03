#include<bits/stdc++.h>
using namespace std;
const int N=5005,MOD=1e9+7,M=4;
int c,t,n,p,ans,a[N],b[N],mx[N],mn[N],num[N];
bool vis[M][M][M];
void mod(int &x){if(x>=MOD) x-=MOD;}
bool chk(){
	for(int i=0;i<=n;i++) mx[i]=0,mn[i]=1e9;
	for(int i=1;i<=n;i++){
		mx[b[i]]=i;
		if(mn[b[i]]==1e9) mn[b[i]]=i;
	}
	for(int i=1;i<=n;i++) if(mx[i]&&(mn[i]>i||mx[i]<i)) return 0;
	return 1;
}
int qpow(long long a,int b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD,b>>=1;
	}
	return res;
}
void dfs1(int st){
	if(!vis[b[1]][b[2]][b[3]]){
		vis[b[1]][b[2]][b[3]]=1;
		int s=0;
		for(int i=1;i<=n;i++) s+=b[i];
		ans+=qpow(p,s),mod(ans);
	}
	if(st==n+1) return;
	for(int l=1;l<=num[st];l++) for(int r=num[st];r<=n;r++){
		int las[M];
		for(int k=l;k<=r;k++) las[k]=b[k],b[k]=num[st];
		dfs1(st+1);
		for(int k=l;k<=r;k++) b[k]=las[k];
	}
}
void dfs2(int st){
	if(st==n+1){
		if(chk()){
			int s=0;
			for(int i=1;i<=n;i++) s+=b[i];
			ans+=qpow(p,s),mod(ans);
		}
		return;
	}
	if(!a[st]) b[st]=0,dfs2(st+1);
	for(int i=1;i<=n;i++) b[st]=i,dfs2(st+1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=1){
			for(int i=1;i<=n;i++) num[i]=i;
			for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) vis[i][j][k]=0;
			do{
				for(int i=1;i<=n;i++) b[i]=a[i];
				dfs1(1);
			}
			while(next_permutation(num+1,num+n+1));
		}
		else dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}