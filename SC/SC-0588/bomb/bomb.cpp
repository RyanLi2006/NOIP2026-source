#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int a[N],b[N],val[N],res;bool is[N];
vector<int>nxt[N];
int check(int u,int f){
	int cnt=0;
	if(!is[f]&&is[u]) cnt++;
	for(int v:nxt[u]) if(v!=f) cnt+=check(v,u);
	return cnt;
}
int dfs(int u,int f){
	int mx1=0,mx2=0;
	for(int v:nxt[u]){
		if(v==f) continue;
		dfs(v,u);
		if(val[v]>=mx1) mx2=mx1,mx1=val[v];
		else mx2=max(mx2,val[v]);
	}
	if(!is[u]) val[u]=min(b[u],a[u]+mx1+mx2),res=max(res,val[u]);
	else val[u]=0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T,n,q;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			nxt[u].push_back(v);
			nxt[v].push_back(u);
		}
		for(int id=1,w,r;id<=q;id++){
			cin>>w>>r;int ans=2e9;
			for(int k=0;k<(1<<n);k++){
				int cnt=0;
				for(int i=1,j=k;i<=n;i++,j>>=1)
					is[i]=(j&1),cnt+=(j&1);
				if(cnt<=w+1&&check(1,0)<=r+1)
					res=0,dfs(1,0),ans=min(ans,res);
			}cout<<ans<<' ';
		}cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
}