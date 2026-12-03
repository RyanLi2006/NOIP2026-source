#include<bits/stdc++.h>
using namespace std;
void file(string x){
	freopen((x+".in").data(),"r",stdin);
	freopen((x+".out").data(),"w",stdout);
}
#define int long long
const int maxn=5010,maxs=maxn*maxn,mod=1e9+7;
int cnt[maxs],a[maxn],n,p;
struct hasher{
	size_t operator()(const vector<int>&r)const{
		size_t sz=0;
		for(auto&i:r)sz*=173,sz+=i;
		return sz;
	}
};
unordered_set<vector<int>,hasher>vis;
void dfs(const vector<int>&nw){
	vis.insert(nw);
	int sum=0;
	for(auto&i:nw)sum+=i;
	++cnt[sum];
	for(int l=1;l<=n;++l)
	for(int x=l;x<=n;++x)
	for(int r=x;r<=n;++r){
		vector<int>cp=nw;
		for(int i=l;i<=r;++i)cp[i]=x;
		if(vis.find(cp)==vis.end())dfs(cp);
	}
}
signed main(){
	file("bird");
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=0;i<=n*n;++i)cnt[i]=0;
		dfs(vector<int>(a,a+1+n));
		vis.clear();
		int ans=0;
		for(int i=0,q=1;i<=n*n;++i,(q*=p)%=mod)
			(ans+=cnt[i]*q%mod)%=mod;
		cout<<ans<<'\n';
	}
	return 0;
}
