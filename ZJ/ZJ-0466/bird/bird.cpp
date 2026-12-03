#include<bits/stdc++.h>
#define int unsigned long long
#define mod 1000000007
using namespace std;
const int N=5005;
int c,T,a[N],gg[N],n,p,pl[N],pr[N],plp[N],ans,vis[N],f[N];
map<int,int> mp;
inline int qpow(int a,int b,int p){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%p;
		a=1ll*a*a%p;
		b>>=1;
	}
	return res;
}
void dfs2(int x,int gp){
	if(x>gp){
		for(int i=1;i<=n;i++) plp[i]=a[i];
		for(int i=1;i<=gp;i++){
			for(int j=pl[i];j<=pr[i];j++){
				plp[j]=gg[i];
			}
		}
		int sum=0,olo=0;
		for(int i=1;i<=n;i++) sum+=plp[i],olo=olo*10+plp[i];
		if(!mp[olo]){
//			for(int i=1;i<=n;i++) cout<<plp[i]<<' ';
//			cout<<'\n';
			mp[olo]++;
			ans=(0ll+ans+qpow(p,sum,mod))%mod;
		}
		return ;
	}
	for(int l=1;l<=gg[x];l++){
		for(int r=gg[x];r<=n;r++){
			pl[x]=l,pr[x]=r;
			dfs2(x+1,gp);
			pl[x]=0,pr[x]=0;
		}
	}
}
void dfs(int x){
	dfs2(1,x-1);
	if(x>n) return ;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			gg[x]=i;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c<=2){
		while(T--){
			mp.clear(),ans=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans<<'\n';
		}
		return 0;
	}else if(c==3){
		f[0]=1,f[1]=1;
		for(int i=2;i<=5000;i++) f[i]=(f[i-1]+f[i-2])%mod;
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			if(n==1) cout<<p<<'\n';
			else if(n==2) cout<<(qpow(p,3,mod)+qpow(p,4,mod))%mod<<'\n';
			else if(n==3) cout<<((((((qpow(p,3,mod)+qpow(p,4,mod))%mod+qpow(p,5,mod)*2%mod)%mod+qpow(p,6,mod)%mod*2)%mod+qpow(p,7,mod)%mod*2)%mod+qpow(p,8,mod)%mod)%mod+qpow(p,9,mod)%mod)%mod<<'\n';
			else{
				for(int i=n*n;i>=n;i--){
					int plp=i-n;
					if(plp>n) ans=(ans+(f[plp]-f[plp-n])*qpow(p,n*n,mod)%mod)%mod;
					else ans=(ans+f[plp]*qpow(p,n*n,mod)%mod)%mod;
				}
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
}
