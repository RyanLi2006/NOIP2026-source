#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=21;
const int mod=1e9+7;
int cid,T,n,p,a[N],vl[N],lim[N],bv[N],ql[N],ans;
map <int,bool> mp;
void dfs(int p,int val){//cout<<p<<' '<<val<<' '<<ans<<'\n';
	if(p==n+1){
		int vl=0;
		for(int i=1;i<=n;i++) vl=vl*(n+1)+ql[i];
		if(!mp[vl]){
			mp[vl]=1,ans=(ans+val)%mod;
//			for(int i=1;i<=n;i++) cout<<ql[i]<<' ';
//			cout<<'\n';
		}
		return; 
	}
	int tmp[n+1],tmp2[n+1];
	for(int i=p;i<=n;i++) tmp[i]=lim[i],tmp2[i]=bv[i];
	for(int i=lim[p];i<=n;i++){
		ql[p]=i;
		for(int j=p+1;j<=i;j++) lim[j]=p+1,bv[j]=1;
		dfs(p+1,val*vl[i]%mod);
		for(int j=p+1;j<=i;j++) lim[j]=tmp[j],bv[j]=tmp2[j];
	}
	if(bv[p]) return;
	ql[p]=a[p];
	for(int j=p+1;j<=n;j++) lim[j]=p+1;
	dfs(p+1,val*vl[a[p]]%mod);
	for(int j=p+1;j<=n;j++) lim[j]=tmp[j];
}
void solve(){
	mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	vl[0]=1;
	for(int i=1;i<=n;i++) vl[i]=vl[i-1]*p%mod;
	ans=0;
	for(int i=1;i<=n;i++) lim[i]=1,bv[i]=0;
	dfs(1,1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--) solve();
	return 0; 
}
