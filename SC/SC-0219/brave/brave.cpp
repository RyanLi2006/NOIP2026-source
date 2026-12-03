#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],pre[N],suf[N],ans[N],u[N],v[N],w[N],cnt,sum;
//u->b,v->y,w->r 
bool f,vis[8];
struct node{
	int r,id;
};
struct edge{
	int b,id;
};
vector<node> e;
vector<edge> g; 
bool cmp1(edge i,edge j){
	if(i.b==j.b) return i.id<j.id;
	return i.b<j.b;
}
bool cmp2(node i,node j){
	if(i.r==j.r) return i.id<j.id;
	return i.r<j.r;
}
void dfs(int d,int lst,bool fx){
	if(lst<=0) return ;
	if(cnt==n) return ;
	if(fx==1){//->
		for(int i=1;i<=n;i++){
			if(x[i]>d){
				if(lst>=x[i]-d&&sum>=a[i]){
					if(!vis[i]) {
						sum+=a[i];	
						vis[i]=1;
						cnt++;
					}
					dfs(x[i],lst-(x[i]-d),fx);
				}
				else{
					if(lst<x[i]-d) return ;
					if(sum<a[i]&&lst-2*(x[i]-d)<=0) return;
					if(sum<a[i]&&sum<a[i-1]) return ;
					dfs(d,lst-2*(x[i]-d),fx^1);
				}
				break;
			}
		}
	}
	else{//<-
		for(int i=n;i>=1;i--){
			if(x[i]<d){
//				cout<<"i="<<i<<'\n';
				if(lst>=d-x[i]&&sum>=a[i]){
					if(!vis[i]) {
						sum+=a[i];	
						vis[i]=1;
						cnt++;
					}
					dfs(x[i],lst-(d-x[i]),fx);
				}
				else{
					if(lst<d-x[i]) return ;
					if(sum<a[i]&&lst-2*(d-x[i])<=0) return;
					if(sum<a[i]&&sum<a[i+1]) return ;
					dfs(d,lst-2*(d-x[i]),fx^1);
				}
				break;
			}
			
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		pre[0]=0;
		suf[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=n;i>=1;i--)
			suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		e.clear();
		g.clear();
		f=1;
		for(int i=1;i<=q;i++){
			cin>>u[i]>>v[i]>>w[i];
			g.push_back({u[i],i});
			if(v[i]>x[1]) f=0;
		}
		if(f==1){
			sort(g.begin(),g.end(),cmp1);
			int p=0;
			for(int i=1;i<=n;i++){
				while(p<q&&g[p].b+pre[i-1]<a[i]){
					int r=w[g[p].id];
					int id=g[p].id;
					int b=g[p].b;
					int y=v[g[p].id];
					if(r>=x[i]-y)
						ans[id]=b+pre[i-1];
					else{
						if(x[1]-y>r) ans[id]=b;
						else{
							if(x[1]-y==r){
								ans[id]=b+a[1];
							}
							else e.push_back({r-(x[1]-y),id});
						}
					}
					p++;
					if(p>=q) break;
				}
			}
			while(p<q&&g[p].b+pre[n-1]>=a[n]){
				int r=w[g[p].id];
				int id=g[p].id;
				int b=g[p].b;
				int y=v[g[p].id];
				if(r>=x[n]-y)
					ans[id]=b+pre[n];
				else{
					if(x[1]-y>r) 
						ans[id]=b;
					else{
						if(x[1]-y==r)
							ans[id]=b+a[1];
						else 
							e.push_back({r-(x[1]-y),id});
					}
				}
				p++;
				if(p>=q) break;
			}
			sort(e.begin(),e.end(),cmp2);
			p=0;
			if(e.size()){
				for(int i=1;i<=n;i++){
					while(p<e.size()&&e[p].r<x[i]-x[1]){
						ans[e[p].id]=pre[i-1]+u[e[p].id];
						p++;
						if(p>=e.size()) break;
					}
				}
			}
			for(int i=1;i<=q;i++)
				cout<<ans[i]<<' ';
		}
		else{
			if(n<=6&&q<=6){
				for(int i=1;i<=q;i++){
					int b=u[i];
					int y=v[i];
					int r=w[i];
					sum=b;
					memset(vis,0,sizeof(vis));
					cnt=0;
					dfs(y,r,1);
					cout<<sum<<' ';
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}