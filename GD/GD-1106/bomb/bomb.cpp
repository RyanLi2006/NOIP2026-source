#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
int typ,T,n,Q;
int a[N],b[N];
vector<int>v[N],dleaf;
int dep[N],siz[N],deg[N],yd[N],vv[N],boo[N];
void dfs(int u,int fa,int sta,int &dis){
	siz[u]=((sta>>u-1))&1;
	for(int to:v[u]){
		if(to==fa) continue;
		dep[to]=dep[u]+1,dfs(to,u,sta,dis);
		siz[u]+=siz[to];
	}
	if(siz[u]==1) dleaf.push_back(dep[u]),dis+=dep[u];
}
int topu(){
	priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
	for(int i=1;i<=n;i++)
	  if(deg[i]<=1&&!vv[i]) q.push({a[i],i});
	int mx=0;
	while(!q.empty()){
		int u=q.top().second;q.pop();
		if(vv[u]) continue;
		vector<int>vec;
		for(int to:v[u]) 
		  if(vv[to]==1) vec.push_back(boo[to]);
		sort(vec.begin(),vec.end(),greater<int>());
		if(vec.size()>=2) boo[u]=min(b[u],a[u]+vec[0]+vec[1]);
		else if(vec.size()==1) boo[u]=min(b[u],a[u]+vec[0]);
		else boo[u]=min(a[u],b[u]);
		mx=max(mx,boo[u]);
		vv[u]=1;
		for(int to:v[u]){
			deg[to]--;
			if(deg[to]<=1) q.push({a[to],to});
		}
	}
	return mx;
}
int ans[99][999];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>typ>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i=1,x,y;i<n;i++){
			scanf("%d%d",&x,&y);
			v[x].push_back(y);
			v[y].push_back(x);
			deg[x]++,deg[y]++;
		}
		for(int i=1;i<=n;i++) yd[i]=deg[i];
		memset(ans,0x3f,sizeof(ans));
		for(int S=0;S<(1<<n);S++){
			for(int i=1;i<=n;i++)
			    deg[i]=yd[i],boo[i]=0;
			for(int u=1;u<=n;u++){
				if((S>>u-1)&1){
					for(int to:v[u]) deg[to]--;
					vv[u]=2;
				}
				else vv[u]=0;
			}
			int te=topu();
//			cout<<S<<":"<<te<<endl;
			for(int u=1;u<=n;u++){
				dep[u]=0;
				int dis=0;
				dleaf.clear(),dfs(u,0,S,dis);
				dis*=2;
//				if(S==31) cout<<"#"<<dleaf.size()<<endl;
				sort(dleaf.begin(),dleaf.end(),greater<int>());
				for(int r=0;r<=n;r++){
					if(r<dleaf.size()) dis-=dleaf[r];
//					if(S==31) cout<<u<<"?"<<r<<" "<<dis<<endl;
					ans[r][dis]=min(ans[r][dis],te);
				}
			}
		}
		while(Q--){
			int w,r;
			cin>>w>>r;
			int res=1e9;
			for(int d=0;d<=w;d++) res=min(res,ans[r][d]);
			cout<<res<<endl;
		}
	}
	return 0;
}
/*
0 1
5 4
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
4 0
4 1
4 2
*/
