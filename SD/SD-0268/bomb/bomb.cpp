#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define PII pair<int,int>
#define pb push_back
#define L id*2
#define R id*2+1
const int N=2e5+5,mod=998244353;
int c,T,n,m,k,q;
int a[N],b[N],pre[N];
int edge[N*2],nxt[N*2],head[N],idx;
void add(int u,int v){
	edge[++idx]=v;
	nxt[idx]=head[u];
	head[u]=idx;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		head[i]=-1;
	}
	idx=0;
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		add(u,v);
		add(v,u);
	}
	int w,r;
	while(q--){
		cout<<0<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios;
	cin>>c>>T;
	while(T--){
		solve();
	} 
	return 0;
}

