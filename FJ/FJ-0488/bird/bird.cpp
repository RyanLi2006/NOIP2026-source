#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int cnt[105],v[11],c,T,n,p,ans;
bool vis[10000005];
inline int getval(){
	int res=0;
	for(int i=1;i<=n;i++) res=(res*9+v[i]);
	return res;
}
inline void dfs(){
	if(vis[getval()]) return;vis[getval()]=1;
	int res=0;for(int i=1;i<=n;i++) res+=v[i];cnt[res]++;
	int vv[15];for(int i=1;i<=n;i++) vv[i]=v[i];
	for(int x=1;x<=n;x++){
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				v[r]=x;
				if(x>=l&&r>=x) dfs();
			}
			for(int r=l;r<=n;r++) v[r]=vv[r];
		}
	}
}
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*1ll*a)%mod;
		a=(a*1ll*a)%mod;b=(b>>1);
	}return res;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;while(T--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++) cin>>v[i];
		for(int i=0;i<=100;i++) cnt[i]=0;
		for(int i=0;i<=10000000;i++) vis[i]=0;
		dfs();
		for(int i=0;i<=100;i++){
			ans=(ans+(ksm(p,i)*1ll*cnt[i])%mod)%mod;
		}
		//for(int i=0;i<=20;i++) cout<<cnt[i]<<" ";cout<<"\n";
		cout<<ans<<"\n";
	}
}
