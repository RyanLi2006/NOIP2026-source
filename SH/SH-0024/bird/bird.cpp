#include<bits/stdc++.h> 
using namespace std;
template<typename TN> inline TN read(){
	TN rst=0;bool mns=0;
	char ch=getchar();
	while(ch!='-'&&!isdigit(ch))ch=getchar();
	if(ch=='-')mns=1,ch=getchar();
	while(isdigit(ch))rst=(rst*10)+(ch^48),ch=getchar();
	return mns?-rst:rst;
}
#define mod 1000000007
namespace sol1{
int n,p[5005],mp[5005][5005],sp[5005],f[5005][5005],g[5005];
inline void add(int &u,long long v){
	u=(u+v)%mod;
}
inline void main_solve(){
	n=read<int>();
	p[1]=read<int>();
	p[0]=1;sp[0]=0;
	for(int i=1;i<=n;++i){
		p[i]=1ll*p[1]*p[i-1]%mod;
		sp[i]=(sp[i-1]+p[i])%mod;
		mp[i][0]=1;
		for(int j=1;j<=n;++j)
			mp[i][j]=1ll*mp[i][j-1]*p[i]%mod;
	}
	for(int i=1;i<=n;++i)mp[0][i]=1;
	for(int i=1;i<=n;++i)f[1][i]=1;
	for(int i=2;i<=n+1;++i)
		for(int j=1;j<=n;++j)
			f[i][j]=0;
	for(int i=1;i<=n;++i)read<int>();
	for(int i=1;i<=n;++i)
		for(int j=1;j<=n;++j){
			add(f[i+1][j],1ll*f[i][j]*sp[i]);//cerr<<i<<' '<<sp[i]<<'\n';
//			cerr<<"add f["<<i+1<<"]["<<j<<"]: f["<<i<<"]["<<j<<"]="<<f[i][j]<<' '<<f[i+1][j]<<'\n'; 
			for(int k=i+1;k<=j;++k){
				add(f[k+1][j],1ll*f[i][j]*p[k]%mod*f[k-i+1][j-i]%mod*mp[i][k-i]);
//				cerr<<"add f["<<k+1<<"]"<<"["<<j<<"]: f["<<i<<"]["<<j<<"]="<<f[i][j]<<' '<<f[k+1][j]<<'\n'; 
			}
		}
	/*for(int i=0;i<=n+1;++i){
		for(int j=1;j<=n;++j)
			cerr<<f[i][j]<<' ';
		cerr<<'\n';}*/
	g[0]=1;
	for(int i=1;i<=n+1;++i)g[i]=0;
	for(int i=0;i<=n;++i){
		add(g[i+1],g[i]);
		for(int j=i+2;j<=n+1;++j)
			add(g[j],1ll*g[i]*f[j-i][j-1-i]%mod*mp[i][j-1-i]);
	}
//	cerr<<g[0]<<' '<<g[1]<<' '<<g[2]<<' '<<f[1][2]<<' '<<f[1][1]<<' '<<f[3][2]<<' '<<f[2][2]<<' '<<f[2][1]<<'\n';
	cout<<g[n+1]<<'\n';
}

}
namespace sol2{
int n,p[225],a[15];
long long ans;
unordered_set<long long> mp;
inline void dfs(int u,int s,long long h,vector<int> mn){//cerr<<u<<' '<<s<<' '<<h<<'\n';
	if(u>n){
		if(mp.count(h))return;
		mp.insert(h);
		ans=(ans+p[s])%mod;
		return;
	}
	for(int i=max(mn[u],1);i<=n;++i){
		if(i<=u)dfs(u+1,s+i,(h*19ll+i)%mod,mn);
		vector<int> nxt=mn;
		for(int j=u+1;j<=i;++j)nxt[j]=i+1;
		dfs(u+1,s+i,(h*19ll+i)%mod,nxt);
	}
	if(!mn[u]){
		for(int i=u+1;i<=n;++i)mn[i]=u+1;
		dfs(u+1,s+a[u],(h*19ll+a[u])%mod,mn);
	}
}
inline void main_solve(){
	n=read<int>();
	p[0]=1;
	p[1]=read<int>();
	for(int i=1;i<=n;++i)a[i]=read<int>();
	for(int i=2;i<=n*n;++i)p[i]=1ll*p[1]*p[i-1]%mod;
	ans=0;mp.clear();
	dfs(1,0,1,vector<int>(0,n+2));	
	cout<<ans<<'\n';
}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(),cout.tie();
	read<int>();
	int nTestCase=read<int>();
	while(nTestCase--)sol1::main_solve();
	return 0;
}
