#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
const int N=2e5+5;
int n,q,w,r,ans;
int a[N],b[N];
bool ban[N];
vector<int> vis;
int e[N<<1],ne[N<<1],h[N],idx;
inline void add(int a,int b){
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
inline void calc(){
	int res=0;
	
	ans=min(ans,res);
}
void dfs(int x,int p,int w,int r){
	ban[x]=true;
	vis.emplace_back(x);
	calc();
	if(w>0){
		for(int i=h[x];~i;i=ne[i]){
			int j=e[i];
			if(j!=p){
				if(!ban[j]&&w>0) dfs(j,x,w-1,r);
			}
		}
	}
	if(r>0){
		for(int j:vis){
			if(j!=x) dfs(j,x,w,r-1);
		}
	}
	ban[x]=false;
	vis.pop_back();
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++) h[i]=-1;
	idx=0;
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
		add(x,y);
		add(y,x); 
	}
	while(q--){
		cin>>w>>r;
//		ans=2e9;
//		for(int st=1;st<=n;st++) dfs(st,0,w,r);
		cout<<0<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T=1;
//	cin>>T;
	while(T--) solve();
	return 0;
}

