#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,mod=1e9+7,bs=1979;
int n,p,ans,a[N],pw[N*N],f[N][N],g[N][N],G[N];
map<int,bool> mp;
inline void add(int &x,int y){(x+=y)%=mod;}
inline void mul(int &x,int y){(x*=y)%=mod;}
inline void dfs(vector<int> b){
	int hs=0;
	for(int i=1;i<=n;++i)hs=hs*bs+b[i];
	if(mp.count(hs))return;mp[hs]=1;
	int s=0;for(int i=1;i<=n;++i)s+=b[i];(ans+=pw[s])%=mod;
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			for(int i=l;i<=r;++i){
				vector<int> c=b;
				for(int j=l;j<=r;++j)c[j]=i;
				dfs(c);
			}
		}
	}
}
inline void sol(){
	memset(f,0,sizeof f),pw[0]=1;vector<int> B={0};
	cin>>n>>p;for(int i=1;i<=n;++i)cin>>a[i],B.push_back(a[i]);
	for(int i=1;i<=n*n;++i)pw[i]=pw[i-1]*p%mod;
	mp={},ans=0,dfs(B);cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T;cin>>T>>T;while(T--)sol();return 0;
}
