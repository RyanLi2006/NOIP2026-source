#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=2e5+5,Q=1e6+5;
int ID,TT;
int n,q,a[N],b[N];
vector<int> e[N];
int ans;
unordered_set<int> st;
bool vvis[N]={};
vector<int> vis;
int get(){
	int res=0;
	vector<int> nv,x(n+1);
	vector<int> vs(n+1);
	for(int i=1;i<=n;i++){
		if(!vvis[i])nv.push_back(i);
	}
	do{
		for(int i=1;i<=n;i++)vs[i]=vvis[i];
		for(int i=1;i<=n;i++)x[i]=0;
		for(int u:nv){
			priority_queue<int> q;
			for(int v:e[u]){
				if(vs[v]){
					q.push(-x[v]);
					if(q.size()>2)q.pop();
				}
			}
			int pw=a[u];
			while(q.size()){
				pw-=q.top();q.pop();
			}
			vs[u]=1;
			x[u]=min(pw,b[u]);
			res=max(res,x[u]);
		}
	}while(next_permutation(nv.begin(),nv.end()));
	return res;
}
void dfs(int u,int w,int r){
	bool ooo=!vvis[u];
	if(ooo)vis.push_back(u),vvis[u]=1;
	if(w==0&&r==0){
		ans=min(ans,get());
	}
	if(w){
		for(int v:e[u]){
			dfs(v,w-1,r);
		}
	}
	if(r){
		for(int v:vis){
			dfs(v,w,r-1);
		}
	}
	if(ooo)vis.pop_back(),vvis[u]=0;
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>ID>>TT;
	while(TT--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			int w,r;cin>>w>>r;
			ans=LONG_MAX;
			for(int i=1;i<=n;i++){
				dfs(i,w,r);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

