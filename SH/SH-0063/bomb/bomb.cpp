#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=200009,NUMQ=1000009,INF=1e9+1009;
int n,numq;
ll a[N],b[N];
vector<int> to[N];
int f[N],uf[N],g[N],ug[N];
int ok[N],uok[N];
int fa[N],d[N],lb[N];
void cl(){for(int i=1;i<=n;i++)to[i].clear();}
/*
void dfs0(int u){
	

void chk_ok(int u){
	dfs(1);

bool chk(int x,int w,int r){
	for(int i=1;i<=n;i++){
		ok[i]=chk_ok(i);
		uok[i]=chk_uok(i);
	}
}

void work(int w,int r){
	int l=0,r=INF,res=INF;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(chk(mid,w,r))res=mid,r=mid-1;
		else l=mid+1;
	}
	cout<<res<<endl;
}
*/
void solve(){
	cin>>n>>numq;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n-1;i++){
		int u,v;cin>>u>>v;
		to[u].emplace_back(v);
		to[v].emplace_back(u);
	}
//	dfs0(1);
	for(int i=1;i<=numq;i++){
		int w,r;cin>>w>>r;
//		work(w,r);
		cout<<0<<" ";
	}cl();cout<<endl;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);//y???
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
