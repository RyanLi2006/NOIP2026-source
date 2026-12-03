#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6,inf=LONG_LONG_MAX/3;
int n,Q,cid;
struct hrf{int a,b;}p[N+5];
vector<int> e[N+5];
int fa[N+5];
void dfs(int x){
	for(int y:e[x]){
		if(y==fa[x]) continue;
		fa[y]=x; dfs(y);
	}
}
int h[N+5];
bool flag[N+5];
struct wyw{int x,z;};
bool operator<(const wyw x,const wyw y){return x.z>y.z;}
priority_queue<wyw> P;
int D[N+5],d[N+5],mx[N+5],mx2[N+5];
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		e[i].clear(); D[i]=0;
		cin>>p[i].a>>p[i].b;
	}
	for(int i=1;i<n;i++){
		int x,y; cin>>x>>y;
		e[x].push_back(y);
		e[y].push_back(x);
		D[x]++; D[y]++;
	}
	fa[1]=0; dfs(1);
	for(int iii=1;iii<=Q;iii++){
		int w,r; cin>>w>>r;
		int ans=inf;
		for(int x=1;x<=n;x++){
			int X=x; int res=0;
			for(int i=1;i<=n;i++) flag[i]=0,h[i]=0,d[i]=D[i],mx[i]=mx2[i]=0;
			int now=w; flag[X]=1;
			while(now>0&&X>0){
				flag[X]=1; h[X]=0;
				now--; X=fa[X];
			}
			if(now>0) continue;
			while(!P.empty()) P.pop();
			for(int i=1;i<=n;i++){
				if(flag[i]==1){
					for(int y:e[i]) d[y]--;
				}
			}
			for(int i=1;i<=n;i++){
				h[i]=min(p[i].a,p[i].b);
				if(flag[i]==0&&d[i]==1) P.push({min(p[i].a,p[i].b),i});
			}
			while(!P.empty()){
				if(d[P.top().x]!=1||flag[P.top().x]) P.pop();
				else if(P.top().z!=h[P.top().x]) P.pop();
				else{
					int y=P.top().x;
					res+=h[y]; flag[y]=1;
					for(int u:e[y]){
						d[u]--;
						if(h[y]>=mx[u]){
							mx2[u]=mx[u]; mx[u]=h[y];
						}
						else if(h[y]>=mx2[u]){
							mx2[u]=h[y];
						}
						h[u]=min(p[u].a+mx[u]+mx2[u],p[u].b);
						if(d[u]==1&&flag[u]==0){
							h[u]=min(p[u].a+mx[u]+mx2[u],p[u].b);
							P.push({min(p[u].a+mx[u]+mx2[u],p[u].b),u});
						}
					}
				}
			}
			ans=min(ans,res);
		}
		cout<<ans<<" ";
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>cid;
	int T; cin>>T;
	while(T--) solve();
	return 0;
}
