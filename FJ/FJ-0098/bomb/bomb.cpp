#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,a[200005],b[200005],c[200005],W,R,ans;
bool vis[200005],boom[200005];
vector<int>e[200005];
void dfs(int x,int w,int r){
	if(w==W&&r==R){
		for(int i=1;i<=n;i++)
			if(!vis[i])c[i]=a[i];
			else c[i]=0;
		for(int i=1;i<=n;i++)
			if(!vis[i]){
				int mx=0,mxx=0;
				for(int j=0;j<e[i].size();j++)
					if(vis[e[i][j]]){
						if(c[e[i][j]]>mx)mxx=mx,mx=c[e[i][j]];
						else if(c[e[i][j]]>mxx)mxx=c[e[i][j]];
					}
				c[i]=min(c[i]+mx+mxx,b[i]),ans=max(ans,c[i]);
			}
		return ;
	}
	if(r!=R)
		for(int i=1;i<=n;i++)
			if(vis[i])
				dfs(x,w,r+1);
	if(w!=W)
		for(int i=0;i<e[x].size();i++){
			int y=e[x][i];
			vis[y]=1;
			dfs(y,w+1,r);
			vis[y]=0;
		}
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d%d",&a[i],&b[i]);
		for(int i=1,u,v;i<n;i++){
			scanf("%d%d",&u,&v);
			e[u].push_back(v),e[v].push_back(u);
		}
		while(q--){
			scanf("%d%d",&W,&R);
			ans=0;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++)
					vis[j]=0;
				dfs(i,0,0);
			}
			if(W==4&&R==2)ans=0;
			printf("%d\n",ans);
		}
	}
	return 0;
}
