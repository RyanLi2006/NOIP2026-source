#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=200+5,inf=2e14+1;
struct In{
	int x,y;
}w[maxn];
struct f{
	int nxt,to;
}a[maxn*2];
int head[maxn],tot;
void add(int u,int v){
	a[++tot].nxt=head[u];
	a[tot].to=v;
	head[u]=tot;
}
struct node{
	int u;
	int mv,css;
	int vis[maxn];
};
queue<node> q;
int ans,flag;
void dfs(node now,int u,int fa,int sum){
	if(now.vis[u]){
		for(int i=head[u];~i;i=a[i].nxt){
			int v=a[i].to;
			if(v==fa) continue;
			dfs(now,v,u,0);
			if(!flag) return ;
		}
	}
	else{
		int ss=0;
		for(int i=head[u];~i;i=a[i].nxt){
			int v=a[i].to;
			if(!now.vis[v]) ss++;
		}
		if(ss>=2){
			flag=0;
			return ;
		}
		int maxx1=0,maxx2=0;
		for(int i=head[u];~i;i=a[i].nxt){
			int v=a[i].to;
			if(!now.vis[v]) continue;
			int W=min(w[v].x,w[v].y);
			if(W>maxx1){
				maxx2=maxx1;
				maxx1=W;
			}
			else if(W>maxx2) maxx2=W;
		}
		int gt=min(w[u].x+maxx1+maxx2,w[u].y);
		ans=max(ans,gt);
		for(int i=head[u];~i;i=a[i].nxt){
			int v=a[i].to;
			if(v==fa) continue;
			dfs(now,v,u,gt);
			if(!flag) return ;
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>w[i].x>>w[i].y;
		memset(head,-1,sizeof(head));
		tot=0;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(Q--){
			int mov,cs;
			cin>>mov>>cs;	
			while(!q.empty()) q.pop();
			for(int i=1;i<=n;i++){
				node now={i,0,0};
				now.vis[i]=1;
				q.push(now);
			}
			int ANS=inf;
			while(!q.empty()){
				node u=q.front();
				q.pop();
				flag=1;
				ans=0;
				dfs(u,u.u,0,0);
				if(flag) ANS=min(ANS,ans);
				if(u.css==cs&&u.mv==mov) continue;
				for(int i=1;i<=n;i++){
					if(!u.vis[i]) continue;
					node gt=u;
					gt.css++;
					q.push(gt);
				}
				for(int i=head[u.u];~i;i=a[i].nxt){
					int v=a[i].to;
					if(!u.vis[v]){
						node gt=u;
						gt.vis[v]=1;
						gt.mv++;
						q.push(gt);
					}
					else{
						node gt=u;
						gt.mv++;
						q.push(gt);
					}
				}
			}
			cout<<ANS<<endl;
		}
	}
	return 0;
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
0 0
*/
