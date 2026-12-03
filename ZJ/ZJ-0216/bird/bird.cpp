#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vp vector<pii>
#define io(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
constexpr int N=5000+10,inf=0x3f3f3f3f3f3f3f3f,mod=1000000007,base=133,modo=1000000087;
int tp,T,n,p,a[N],f[N][N];
int s[N][N];
int fac[N],ifac[N];
inline int ksm(int x,int a){
	int mul=1;
	while(a){
		if(a&1) mul=mul*x%mod;
		x=x*x%mod; a>>=1;
	}
	return mul;
}
inline void init(){
	for(int i=1;i<N;i++){
		s[i][1]=1;
		for(int j=2;j<N;j++){
			s[i][j]=(s[i-1][j-1]+s[i-1][j]*j%mod)%mod;
		}
	}
	fac[0]=1;
	for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%mod;
	ifac[N-1]=ksm(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
}
unordered_map<int,int> mp;
namespace sub1{
	int p[N],ans;
	bool vis[N];
	inline void dfs(int t){
		if(t>n){
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					int mn=inf,mx=-inf;
					for(int k=i;k<=j;k++){
						if(p[k]==j&&!vis[k]) mn=min(mn,k);
						if(p[k]==i&&!vis[k]) mx=max(mx,k);
					}
					if(mn<mx) return;
				}
			}
			for(int i=1;i<=n;i++){
				bool flag=0;
				for(int j=1;j<=i;j++){
					if(flag&&vis[j]) return;
					if(p[j]==i&&!vis[j]) flag=1;
				}
				flag=0;
				for(int j=i;j<=n;j++){
					if(flag&&p[j]==i&&!vis[j]) return;
					if(vis[j]) flag=1;
				}
			}
			int res=0,hs=0;
			for(int i=1;i<=n;i++) res+=p[i],hs=(hs*base+p[i]+1)%modo;
			// cout<<::p<<endl;
			if(!mp.count(hs)){
				ans=(ans+ksm(::p,res))%mod;
				// for(int i=1;i<=n;i++) cout<<p[i]<<" ";cout<<endl;
				// for(int i=1;i<=n;i++) cout<<vis[i]<<" ";cout<<endl;
			}
			mp[hs]=1;
			return;
		}
		for(int i=0;i<=n;i++){
			if(!i&&a[t]!=0) continue;
			if(!i) vis[t]=1;
			else if(i==a[t]){
				vis[t]=1;
				p[t]=i; dfs(t+1); p[t]=0;
				vis[t]=0;
			}
			p[t]=i; dfs(t+1); p[t]=0;
			vis[t]=0;
		}
	}
	inline void solve(){
		mp.clear();
		ans=0; dfs(1);
		cout<<ans<<"\n";
	}
}
signed main(){
	io("bird");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	init();
	// for(int i=1;i<=3;i++){
	// 	for(int j=1;j<=3;j++) cout<<s[i][j]<<" ";cout<<endl;
	// }
	// int res=0;
	// for(int i=1;i<=3;i++){
	// 	res+=s[3][i]*fac[3]*ifac[i]%mod;
	// }
	// cout<<res<<endl;
	cin>>tp>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		sub1::solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/