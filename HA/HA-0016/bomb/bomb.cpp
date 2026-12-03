#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,q,ans=0,anss=0;
const int N=110,M=(1<<12)+10,inf=1e18;
int a[N],b[N],vis[N],c[N];
int v[M][15][30][30];
vector<int>e[N];
inline int read() {int x;cin>>x;return x;}
int get() {
	int t=0;
	for(int i=n;i>=1;i--) {
		t=t*2+vis[i];
	}
	return t;
}
void getans(int x,int fa,int id) {
	c[x]=a[x];
	for(auto y:e[x]) {
		if(y==fa) continue;
		getans(y,x,id);
		if(!vis[y]) {
			c[x]=min(c[x]+c[y],b[x]);
		}
	}
	if(!vis[x]) anss=max(anss,c[x]);
}
void dfs(int x,int fa,int w,int r) {
	int lst=vis[x];
	vis[x]=1;int id=get();
	if(v[id][x][w][r]!=inf) {
		ans=min(ans,v[id][x][w][r]);
		return ;
	}
	if(w==0&&r==0) {
		anss=0;
		getans(1,0,id);
		int k=anss;anss=0;
		getans(2,0,id);
		anss=min(anss,k);
		v[id][x][0][0]=anss;
		ans=min(ans,anss);
		return ;
	}
	if(r>0) {
		for(int i=1;i<=n;i++) {
			if(vis[i]==1) {
				dfs(i,x,w,r-1);
				v[id][x][w][r]=min(v[id][x][w][r],v[id][i][w][r-1]);
			}
		}
	}
	if(w>0) {
		for(auto y:e[x]) {
			dfs(y,x,w-1,r);
			v[id][x][w][r]=min(v[id][x][w][r],v[id|(1<<(y-1))][y][w-1][r]);
		}
	}
	vis[x]=lst;
}
void work() {
	n=read();q=read();
	for(int i=0;i<(1<<n);i++) {
		for(int j=1;j<=n;j++) {
			for(int k=0;k<=2*n-2;k++) {
				for(int l=0;l<=n-1;l++) {
					v[i][j][k][l]=inf;
				}
			}
		}
	}
	for(int i=1;i<=n;i++) {
		a[i]=read();b[i]=read();
	}
	for(int i=1;i<n;i++) {
		int u,v;
		u=read();v=read();
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int j=1;j<=q;j++) {
		int w,r;
		w=read();r=read();
		w=min(w,2*n-2);r=min(r,n-1);
		ans=inf;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=n;j++) {
				vis[j]=0;
			}
			dfs(i,0,w,r);
		}
//		cerr<<"GGGG "<<endl;
		cout<<ans<<" ";
	}
	cout<<endl;
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--) work();
	return 0;
} 
/*
*/
