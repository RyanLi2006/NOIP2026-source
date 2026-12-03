#include<bits/stdc++.h>
#define int long long
using namespace std;using P=pair<int,int>;const int N=15;
int n,q,a[N],b[N],p[N],ans[(1<<12)+5],deg[N],F[N];P now[N];vector<int> v[N];bool us[N],vis[N];
inline bool cmp(int i,int j,P t){
	int x1=t.first,x2=t.second;return min(max(min(a[i]+x1+x2,b[i]),x2)+x1+a[j],b[j])<min(max(min(a[j]+x1+x2,b[j]),x2)+x1+a[i],b[i]);
}
inline P trans(P t,int i){
	P r=P{max(min(a[i]+t.first+t.second,b[i]),t.second),t.first};
	if(r.first<r.second)swap(r.first,r.second);
	return r;
}
inline void dfs(int x,int fa){
	F[x]=fa;
	for(int t:v[x])if(t!=fa)dfs(t,x);
}
inline void dfs2(int x,int fa,int &w,int &r){
	if(fa!=-1)w++;
	bool flag=1;
	for(int t:v[x])if(t!=fa&&vis[t])dfs2(t,x,w,r),flag=0;
	r+=flag;
}
signed main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _c,_T;cin>>_c>>_T;
	while(_T--){
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>a[i]>>b[i],a[i]=min(a[i],b[i]),p[i]=i;
		for(int i=0;i<n;i++)v[i].clear();
		for(int i=1;i<n;i++){int x,y;cin>>x>>y,x--,y--,v[x].emplace_back(y),v[y].emplace_back(x);}
		for(int j=0;j<(1<<n);j++){
			memset(us,0,sizeof(us)),memset(deg,0,sizeof(deg)),memset(vis,0,sizeof(vis));
			for(int i=0;i<n;i++)us[i]=(!((j>>i)&1));
			for(int i=0;i<n;i++)for(int t:v[i])if((us[i]||us[t])&&i<t)deg[i]++,deg[t]++;
			queue<int> q;
			for(int i=0;i<n;i++){
				now[i]=P{0,0};
				if(deg[i]==1)q.emplace(i);
			}
			int Ans=0;
			while(!q.empty()){
				int x=q.front();q.pop();int w=min(us[x]*a[x]+now[x].first+now[x].second,b[x]);Ans=max(Ans,w),vis[x]=1;
				for(int t:v[x])if(us[t]&&!vis[t]){
					if(deg[t]==1){
						int w1=min(a[x]+now[x].first+now[x].second,b[x]);P nt=now[t];trans(nt,w1);int W1=min(a[t]+now[t].first+now[t].second,b[t]);
						swap(x,t);
						int w2=min(a[x]+now[x].first+now[x].second,b[x]);nt=now[t];trans(nt,w2);int W2=min(a[t]+now[t].first+now[t].second,b[t]);
						swap(x,t),Ans=max(Ans,min(W1,W2));
					}
					else{
						trans(now[t],w),deg[t]--;
						if(deg[t]==1)q.emplace(t);
					}
				}
			}
			ans[j]=Ans;
		}
		while(q--){
			int w,r;cin>>w>>r;int Ans=ans[0];
			for(int i=1;i<(1<<n);i++){
				for(int rt=0;rt<n;rt++)if((i>>rt)&1){
					memset(vis,0,sizeof(vis)),dfs(rt,-1);
					for(int j=0;j<n;j++)if((i>>j)&1){
						int x=j;
						while(x!=-1)vis[x]=1,x=F[x];
					}
					int _w=0,_r=0;dfs2(rt,-1,_w,_r);
					if(_w<=w&&_r<=r+1)Ans=min(Ans,ans[i]);
				}
			}
			cout<<Ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}