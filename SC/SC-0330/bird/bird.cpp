#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
constexpr ull base=141,prime=41;
constexpr int maxn=5007,mod=1e9+7;
vector<int>v;int ans;ull num=260817;
int qpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1)ret=ret*x%mod;
		x=x*x%mod,y>>=1;
	}return(ret);
}int c,t,n,p;
vector<int>a(maxn);
unordered_map<ull,bool>m;
ull hashe(vector<int>lis){
	ull ret=0;
	for(int i=1;i<=n;++i)
		ret=(1ull*(1ull*lis[i]*prime%mod+ret)%mod*base%mod+num)%mod;
	return(ret);
}inline int sum(vector<int>lis){
	int ret=0;
	for(int i=1;i<=n;++i)(ret+=lis[i])%=mod;
	return(ret);
}vector<int>getfilled(vector<int>lis,int l,int r,int x){
	for(int i=l;i<=r;++i)lis[i]=x;
	return(lis);
}void dfs(vector<int>lis){
	const ull hs=hashe(lis);
	if(m.count(hs))return;
	(ans+=qpow(p,sum(lis)))%=mod,m[hs]=1;
	for(int i=1;i<=n;++i)
		for(int l=1;l<=i;++l)
			for(int r=i;r<=n;++r)
				dfs(getfilled(lis,l,r,i));
}signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand((unsigned)time(0));
	num=(1ull*num*rand()%mod+rand())%mod;
	for(cin>>c>>t;t--;){
		cin>>n>>p;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		dfs(a),cout<<ans<<'\n',ans=0,m.clear();
	}return(0);
}