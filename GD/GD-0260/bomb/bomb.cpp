#include<bits/stdc++.h>
using namespace std;

const int MAXN=2e5+10;

struct edge{
	int x,y,pre;
}e[MAXN<<1];

int c,t,n,q,elen,w,r,ans,now;
int a[MAXN],b[MAXN],last[MAXN],na[MAXN];
bool vis[MAXN];

void build(int u,int v){
	e[++elen]={u,v,last[u]},last[u]=elen;
}

bool check(){
	if (w==0&&r==0) return 1;
	for (int i=1;i<=n;i++)
		if (!vis[i]) return 0;
	return 1;
}

bool cmp(int u,int v){
	return u>v;
}

int dfs2(int u,int fa){
	vector<int> w;int res;
	for (int k=last[u];k;k=e[k].pre){
		int v=e[k].y;
		if (v==fa) continue;
		w.push_back(dfs2(v,u));
	}
	if (vis[u]) return 0;
	sort(w.begin(),w.end(),cmp);
	if (w.size()>1) res=min(1ll*na[u]+w[0]+w[1],1ll*b[u]);
	else if (w.size()>0) res=min(1ll*na[u]+w[0],1ll*b[u]);
	else res=na[u];
	now=max(now,res);
	return res;
}

void getres(int rt){
	now=0;dfs2(rt,0);ans=min(ans,now);
}

void dfs(int u,int rt){
	if (check()) {getres(rt);return;}
	if (w){
		for (int k=last[u];k;k=e[k].pre){
			int v=e[k].y;bool op=!vis[v];
			if (op) na[v]=0,vis[v]=1;
			w--;dfs(v,rt);w++;
			if (op) na[v]=a[v],vis[v]=0;
		}
	}
	if (r){
		for (int v=1;v<=n;v++){
			if (!vis[v]) continue;
			r--;dfs(v,rt);r++;
		}
	}
}

int find(int s){
	for (int i=1;i<=n;i++) vis[i]=0,na[i]=a[i];
	ans=1e9,vis[s]=1,na[s]=0;dfs(s,s);
	return ans;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--){
		scanf("%d%d",&n,&q);elen=0;
		for (int i=1;i<=n;i++) last[i]=0;
		for (int i=1;i<=n;i++)
			scanf("%d%d",&a[i],&b[i]);
		for (int i=1;i<n;i++){
			int u,v;scanf("%d%d",&u,&v);
			build(u,v),build(v,u);
		}
		while (q--){
			scanf("%d%d",&w,&r);int minn=1e9;
			for (int i=1;i<=n;i++)
				minn=min(minn,find(i));
			printf("%d ",minn);
		}
		printf("\n");
	}
	return 0;
} 
