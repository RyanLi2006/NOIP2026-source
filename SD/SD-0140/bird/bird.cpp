#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<map>
#define mod 1000000007
using namespace std;
using ll=long long;
const int N=5005,M=85;
bool ST;
int ID,T,n;ll p[N*N],t[N];
inline ll qpow(ll a,int p){
	ll ret=1;
	while(p){
		if(p&1)(ret*=a)%=mod;
		(a*=a)%=mod,p>>=1;
	}
	return ret;
}
//ll f[N][N];
inline void add(ll&x,ll y){x+=y;x>=mod?x-=mod:0;}
vector<int>a;
bool vis[2000005];ll ans;
void dfs(int k){
	vector<int>u;u=a;
	if(k>n){
		ll res=0;int cnt=0;
		for(int i=0;i<n;i++)res=res*7+a[i],cnt+=a[i];
		if(!vis[res]){
			vis[res]=1;
//			cout<<"A";
//			for(int i=0;i<n;i++)cout<<a[i]<<' ';
//			cout<<endl;
			add(ans,p[cnt]);
		}
		return;
	}
	dfs(k+1);
	for(int l=t[k]-1;l>=0;l--){
		a[l]=t[k];
		for(int r=t[k]-1;r<n;r++)a[r]=t[k],dfs(k+1);
		for(int r=t[k];r<n;r++)a[r]=u[r];
	}
	for(int l=t[k]-1;l>=0;l--)a[l]=u[l];
}
void solve(){
	for(int i=0;i<=2000000;i++)vis[i]=0;
	cin>>n>>p[1];a.resize(n);
	for(int i=0;i<n;i++)cin>>a[i],t[i+1]=i+1;
	p[0]=1;for(int i=2;i<=n*n;i++)p[i]=p[i-1]*p[1]%mod;
	ans=0;
	do{
		dfs(1);
	}while(next_permutation(t+1,t+1+n));
	cout<<ans<<'\n';
//	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)f[i][j]=0;
//	f[0][0]=1;
//	for(int i=0;i<=n;i++){
//		for(int j=0;j<i+1;j++){
//			add(f[i+1][j],f[i][j]);
//			for(int k=i+1;k<=n;k++)add(f[i+1][k],f[i][j]*qpow(p[i+1],k-j)%mod);
//		}
//		if(i+1!=a[i+1])add(f[i+1][i+1],f[i][i]*p[a[i+1]]%mod);
//		for(int j=i+1;j<=n;j++)add(f[i+1][j],f[i][j]);
//		for(int j=0;j<=n;j++)cout<<i<<' '<<j<<' '<<f[i][j]<<endl;
//	}
//	cout<<f[n][n]<<'\n';
}
bool ED;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cerr<<(&ED-&ST)/1024.0/1024<<endl;
	cin>>ID>>T;while(T--)solve();
	return 0;
}
/*
0 1
3 2
2 1 0

1772
*/

