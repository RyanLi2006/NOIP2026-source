#include <cstdio>
#include <algorithm>
#include <set>
#include <vector>

const int MAXN=5005,mod=1e9+7;
int n,p;
int a[MAXN];
namespace Force{
	std::set<std::vector<int>> vis;
	void dfs(std::vector<int> b){
		for(int x=1;x<=n;x++){
			for(int l=1;l<=n;l++) for(int r=l;r<=n;r++) if(l<=x&&x<=r){
				std::vector<int> t; t.push_back(0);
				for(int i=1;i<=n;i++) t.push_back(b[i]);
				for(int i=l;i<=r;i++) t[i]=x;
				if(!vis.count(t)) vis.insert(t),dfs(t);
			}
		} 
	}
	int qpow(int x,int k){
		int ans=1;
		for(;k;k>>=1,x=(long long)x*x%mod) if(k&1) ans=(long long)ans*x%mod;
		return ans;
	}
	void solve(){
		std::vector<int> v; v.push_back(0);
		for(int i=1;i<=n;i++) v.push_back(a[i]);
		vis.clear();
		vis.insert(v);
		dfs(v);
		int ans=0;
		for(auto i:vis){
			int s=0;
			for(int j:i) s+=j;
			// for(int j:i) printf("%d ",j); puts("");
			(ans+=qpow(p,s))%=mod;
		}
		printf("%d\n",ans);
	}
}

int main(){
	freopen("bird.in","r",stdin);
	// freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		Force::solve();
	}
	return 0;
}