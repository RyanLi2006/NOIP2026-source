#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
int n,q;
int a[200010],b[200010];
struct node{
	int to;
	int nxt;
}e[400010];
int head[200010],cnt=0;

void adde(int u,int v){
	++cnt;
	e[cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
	return;
}

void plus_add(int u,int v){
	adde(u,v);
	adde(v,u);
	return;
}

int vis[500010];

void dfs1(int u){
	vis[u]=1;
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t-->0){
		cin >> n >> q;
		for(int i=1;i<=n;++i){
			head[i]=0;
		}
		cnt=0;
		for(int i=1;i<n;++i){
			int u,v;
			cin >> u >> v;
			plus_add(u,v);
		}
		while(q-->0){
			int w,r;
			cin >> w >> r;
			int ans=1000000000;
			for(int st=1;st<=n;++st){
				for(int i=1;i<=n;++i){
					vis[i]=0;
				}
				dfs1(st);
				int pt=0;
				for(int i=1;i<=n;++i){
					if(vis[i]) continue;
					pt=max(pt,a[i]);
				}
				ans=min(ans,pt);
			}
			cout << ans << ' ';
		}
		cout << '\n';
	}

	return 0;
}
// It's happening....

