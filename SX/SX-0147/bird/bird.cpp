#include <bits/stdc++.h>
#define ull unsigned long long int
using namespace std;
const int N=5e5+10;
const int p=1e9+7;
const int bs=13331;
int n,a[N],w;
int ans=0;
int l[N],r[N],b[N];
unordered_map<ull,bool> vis;
ull h[N];
int pw(int a,int b){
	int s=1;
	while(b){
		if(b&1) s=s*a%p;
		a=a*a%p;b>>=1;
	}
	return s;
}
void dfs(int dep){
	if(dep==n+1){
		ull mak=0;
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=l[i];j<=r[i];j++){
				b[j]=i;
			}
		}
		int g=0;
		for(int i=1;i<=n;i++){
			g+=b[i];
			mak=mak*bs+b[i];
		}
		if(!vis.count(mak)) 
		ans+=pw(w,g);
		vis[mak]=1;
		return ;
	}
	for(int i=1;i<=dep;i++){
		for(int j=dep;j<=n;j++){
			l[dep]=i,r[dep]=j;
			dfs(dep+1);
		}
	} 
	l[dep]=r[dep]=0;
	dfs(dep+1);
	return ;
}
void sol(){
	vis.clear();
	ans=0;
	cin>>n>>w;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
	return ;
}

signed main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) sol();
	return 0;
}
/*

*/