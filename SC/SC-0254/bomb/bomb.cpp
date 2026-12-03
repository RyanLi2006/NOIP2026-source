#include<bits/stdc++.h>
#define int long long
using namespace std;
bool MS;
int C,T;
const int N=1e6+50,inf=1e18;
vector<int> e[N];
int a[N],b[N],n,Q;
int vis[N];
int vis2[N],dep[N];
int xx[N],anser;
void dfs3(int u,int fa){
	for(auto v:e[u]){
		if(v==fa) continue;
		dep[v]=dep[u]+1;
		dfs3(v,u);
	}
}
void dfs2(int x,int ans){//当前在引爆地第 x 个
	if(ans>anser) return;
	int pp=0;
	for(int i=1;i<=n;i++){
		if(vis[i]==0 && vis2[i]==0) pp=1;
	}
	if(pp==0){
		anser=min(anser,ans);
		return;
	}
	
	for(int i=1;i<=n;i++){
		if(vis[i]==0 && vis2[i]==0){
			int ok=0;
			int mx1=0,mx2=0,k=0;
			for(auto v:e[i]){
				if(vis[v]==0 && vis2[v]==0) ok++;
				if(vis[v]==1 || vis2[v]==1){
					k++;
					if(xx[v] > mx1){
						mx2=mx1;
						mx1=xx[v];
					}
					else{
						if(xx[v] > mx2){
							mx2=xx[v];
						}
					}
				}
			}
			if(ok<=1){
				vis2[i]=1;
				if(k==0){
					xx[i]=min(a[i],b[i]);
				}
				else if(k==1){
					xx[i]=min(a[i]+mx1,b[i]);
				}
				else{
					xx[i]=min(a[i]+mx1+mx2,b[i]);
				}
//				cout<<i<<"\n";
				dfs2(x+1,max(ans,xx[i]));
//				cout<<"-----"<<'\n';
				vis2[i]=0;
			}
		}
	}
}
void dfs(int u,int a,int b,int fa){

	if(a==0){
		for(int i=1;i<=n;i++){
			xx[i]=0;
			vis2[i]=0;
		}
		dfs2(1,0);
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]==1 && b>=1 && i!=u){
			dfs(i,a,b-1,u);
		}
	}
	vector<int> c(n+1);
	for(int i=1;i<=n;i++) c[i]=vis[i];
	for(auto v:e[u]){
		vis[v]=1;
		dfs(v,a-1,b,u);
		vis[v]=c[v];
	}
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
*/
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int l,r;
		cin>>l>>r;
		e[l].push_back(r);
		e[r].push_back(l);
	}
	while(Q--){
		int w,r;
		cin>>w>>r;
		anser=inf;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++) vis[j]=0,vis2[j]=0,xx[j]=0;
			vis[i]=1;
			dep[i]=1;
			dfs3(i,0);
			dfs(i,w,r,0);
		}
		cout<<anser<<" ";
	}
	cout<<'\n';
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
}
bool MT;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>C>>T;
	while(T--) solve();
//	cerr<<(&MS-&MT)/1024/1024<<'\n';
}
/*


0 2
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2
*/