#include<bits/stdc++.h>
#include<queue>
#define int long long
using namespace std;
const int N=200005;

int c,t;
int n,q;
int a[N],b[N];
int w,r;

vector<int> B[N];
vector<int> li,kong;

int ans=0,ans1=0;
bool f[N],f0[N];

void dfs2(int x,int a1,int a2,int k){
	if(f[x]) return ;
	int xx=0;
	if(k==0){
		xx=min(a[x],b[x]);
	}
	if(k==1){
		xx=min(a[x]+a1,b[x]);
	}
	if(k>=2){
		xx=min(a[x]+a1+a2,b[x]);
	}
	ans1=max(ans1,xx);
	f[x]=1;
	int b1=a1,b2=a2;
	if(xx>b1) b1=xx;
	else if(xx>b2) b2=xx;
	int len=B[x].size();
	for(int i=0;i<len;++i){
		dfs2(B[x][i],b1,b2,k+1);
	}
}

void dfs(int x,int wi,int ri){
	if(!f[x]){
		f[x]=1;
		li.push_back(x);
		if(wi>0){
			int len=B[x].size();
			for(int i=0;i<len;++i){
				dfs(B[x][i],wi-1,ri);
			}
		}
		if(ri>0){
			int len=li.size();
			for(int i=0;i<len;++i){
				dfs(li[i],wi,ri-1);
			}
		}
	}
	if(wi==0&&ri==0){
		ans1=0;
		for(int i=1;i<=n;++i){
			dfs2(i,-1,-1,0);
		}
		ans=min(ans,ans1);
	}
}


signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;++i){
			int u=0,v=0;
			cin>>u>>v;
			B[u].push_back(v);
			B[v].push_back(u);
		}
		while(q--){
			ans=INT_MAX;
			cin>>w>>r;
			for(int i=1;i<=n;++i){
				memset(f,0,sizeof(f));
				memset(f0,0,sizeof(f0));
				li=kong;
				dfs(i,w,r);
			}
			cout<<0<<" ";
		}
	}
	return 0;
}
