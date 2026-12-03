#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll mod=1e9+7;
const int N=5005;
ll pw[N],s[N],g[N],V,ans;
int n,type,_;
void init(){
	pw[0]=1;
	for(int i=1;i<=n;++i)pw[i]=pw[i-1]*V%mod;
}
ll ad(const ll& x,const ll& y){return x+y>=mod?x+y-mod:x+y;}
ll dl(const ll& x,const ll& y){return x>=y?x-y:x-y+mod;}
void add(ll &x,const ll& y){x=(x+y>=mod?x+y-mod:x+y);}
set<vector<int>>mp;
void dfs(vector<int>a){
	if(mp.find(a)!=mp.end())return;
	mp.insert(a);
	ll S=1;
	for(int i=0;i<n;++i)
		S=S*pw[a[i]]%mod;
	add(ans,S);
	for(int i=0;i<n;++i){
		auto p=a;
		for(int j=i;j<n;++j)
			p[j]=i+1,dfs(p);
		p=a;
		for(int j=i;j>=0;--j)
			p[j]=i+1,dfs(p);
	}
}
void solve(){
	scanf("%d%lld",&n,&V);
	init();
	ans=0;
	mp.clear();
	vector<int>a(n);
	for(int i=0;i<n;++i)scanf("%d",&a[i]);
	dfs(a);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&type,&_);
	while(_--)solve();
	return 0;
}
