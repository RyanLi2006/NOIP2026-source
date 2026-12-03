#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N],l[N],r[N],c[N],vis[N],ans;
int ksm(int x,int y){ int ret=1; for(;y;y>>=1,x=1ll*x*x%mod) if(y&1) ret=1ll*ret*x%mod; return ret; }
void mo(int &x){ x=x>=mod?x-mod:x; }
void check(){
	for(int i=1;i<=n;i++) l[i]=r[i]=i,vis[i]=0;
	while(1){
		bool flag=0;
		for(int i=1;i<=n;i++){
			if(vis[i]==1) continue;
			int r=i;
			while(r<n&&(vis[r+1]||c[r+1]==c[i])) r++;
			int l=i;
			while(l>1&&(vis[l-1]||c[l-1]==c[i])) l--; 
			if(r>=c[i]&&l<=c[i]){
				flag=1;
				for(int k=l;k<=r;k++) vis[k]=1;
			}
		}
		if(!flag) break;
	}
	for(int i=1;i<=n;i++) if(!vis[i]&&c[i]!=a[i]) return;
	int s=0;
	for(int i=1;i<=n;i++) s+=c[i];
    mo(ans+=ksm(p,s));
}
void dfs(int u){
	if(u>n){
		check();
		return;
	}
	for(int i=0;i<=n;i++) c[u]=i,dfs(u+1);
}
void work(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	ans=0,dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	scanf("%d%d",&c,&_);
	while(_--) work();
}
/*
0 1
1 2
0

*/