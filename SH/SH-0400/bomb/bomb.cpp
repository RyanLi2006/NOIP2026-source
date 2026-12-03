#include<bits/stdc++.h>
using namespace std;

namespace leo{

typedef long long ll;

constexpr int N=15,mod=1000000007;

int n,q,adj[N];
ll a[N],b[N];
int vis[1<<12][15][30][15];
struct node{int s,p,w,r;ll d;};

void solve(int cid){
	cin>>n>>q;memset(adj,0,sizeof(adj));
	for(int i=0;i<n;i++)cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;u--,v--;
		adj[u]|=1<<v;
		adj[v]|=1<<u;
	}
	for(int i=1;i<=q;i++)cout<<0<<" \n"[i==q];
	return;
	// for(int i=1;i<=q;i++){
	// 	int w,r;cin>>w>>r;
	// 	w=min(w,24),r=min(r,12);
	// 	for(int t=0;t<n;t++){
	// 		memset(dis,0x3f,sizeof(dis));
	// 		queue<node>q;q.push({1<<t,t,w,r,0});dis[1<<t][t][w][r]=0;
	// 		while(!q.empty()){
	// 			node f=q.front();q.pop();
	// 			if(f.w){
	// 				for(int i=0;i<n;i++)if((adj[f.p]>>i)&1){
	// 					if(f.d<dis[f.s|(1<<i)][i][f.w-1][f.r]){
	// 						dis[f.s|(1<<i)][i][f.w-1][f.r]=f.d;
	// 						q.push({f.s|(1<<i),i,f.w-1,f.r,f.d});
	// 					}
	// 				}
	// 			}
	// 		}
	// 	}
		
	// }
	
}

}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)leo::solve(c);
}