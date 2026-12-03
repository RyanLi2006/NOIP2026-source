#include<stdio.h>
#include<vector>
#include<set>
#include<algorithm>
#define M 505
using namespace std;
constexpr int P=1e9+7;
using ll=long long;
int cid;
int n,w,a[M],p[M*M];
set<vector<int>> vis;
void dfs(vector<int> v){
	if(!vis.insert(v).second) return;
	for(int x=1;x<=n;++x){
		vector<int> t=v;
		for(int l=x;l;--l) t[l-1]=x,dfs(t);
		t=v;
		for(int r=x;r<=n;++r) t[r-1]=x,dfs(t);
	}
}
void solve(){
	scanf("%d%d",&n,&w);
	p[0]=1;
	for(int i=1;i<=n*n;++i) p[i]=(ll)p[i-1]*w%P;
	for(int i=1;i<=n;++i) scanf("%d",a+i);
	vis.clear(),dfs(vector<int>(a+1,a+n+1));
	ll s=0;
	for(auto &v:vis){
		int c=0;
		for(int x:v) c+=x;
		//for(int x:v) printf("%d ",x);puts("");
		s+=p[c];
	}
	printf("%lld\n",s%P);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;scanf("%d%d",&cid,&T);
	while(T--) solve();
}