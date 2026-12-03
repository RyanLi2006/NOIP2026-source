#include<bits/stdc++.h>
using namespace std;
#define int LL 
typedef long long LL;
const int N=400010;
int c,t,n,q,w,r,mx,wz;
int u,v,tot;
int a[N],b[N];
int to[2*N],nxt[2*N],head[N],d[N],num[N],vis[N];//d[i]为第i个点的度数
void add(int u,int v){
	++tot;
	to[tot]=v;
	nxt[tot]=head[u];
	head[u]=tot;
	d[u]++;
	d[v]++;
	return;
}
void dfs(int u){
	vis[u]=1;
	for(int i=head[u];i!=0;i=nxt[i]){
		if(vis[to[i]]==0){
			dfs(to[i]);
			num[u]+=num[to[i]];
		}
	}
	return;
}
bool check(int x,int w,int r){
	dfs(wz);
	int ans=0;
	
	
	
	if(ans<=x){
		return true;
	}else{
		return false;
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		tot=0,mx=-1;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			mx=max(mx,b[i]);
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		wz=1;//将w视为根节点
		for(int i=2;i<=n;i++){
			if(d[i]>d[wz]){
				wz=i;
			}
		}
		while(q--){
			cin>>w>>r;
			int l=0,r=mx;
			while(l<=r){//找到可以满足>=威力最大值的最小数
				int mid=(l+r)/2;
				if(check(mid,w,r)){//威力最大值可以<=mid
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			cout<<l<<" ";
		}
	}
	return 0;
}