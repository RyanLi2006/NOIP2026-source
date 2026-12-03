#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
int test,_,n,q,f[N];
ll a[N],b[N],ans,sz[N];
vector<int>v[N];
set<int>st;
int find(int x){
	if(x!=f[x])f[x]=find(f[x]);
	return f[x];
}
void merge(int x,int y){
	int px=find(x),py=find(y);
	if(px!=py){
		sz[py]+=sz[px];
		f[px]=py;
	}
	return;
}
void dfs(int x,int w,int r){
	st.insert(x);
	for(int i=1;i<=n;i++){
		f[i]=i;
		sz[i]=a[i]; 
	}
	for(int i=1;i<=n;i++){
		if(st.count(i))continue;
		for(int j:v[i]){
			if(st.count(j))continue;
			merge(i,j);
		}
	}
	ll sum=0;
	for(int i=1;i<=n;i++){
		if(st.count(i))continue;
		sum=max(sum,min(b[i],sz[find(i)]));
	}
	ans=min(ans,sum);
	if(!w){
		st.erase(x);
		return;
	}
	ans=min(ans,sum);
	for(int i:v[x]){
		dfs(i,w-1,r);
	}
	if(r){
		for(int i:st){
			for(int j:v[i]){
				if(st.count(j))continue;
				dfs(j,w-1,r-1);
			}
		}
	}
	st.erase(x);
	return;
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		v[i].clear();
		scanf("%lld%lld",&a[i],&b[i]);
	}
	for(int i=1;i<n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		v[x].push_back(y);
		v[y].push_back(x);
	}
	ans=9e18;
	for(;q--;){
		int w,r;
		scanf("%d%d",&w,&r);
		for(int i=1;i<=n;i++){
			dfs(i,w,r);
		}
		printf("%lld",ans);
		if(q)printf(" ");
	}
	printf("\n");
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&test,&_);
	for(;_--;){
		solve();
	}
	return 0;
}
