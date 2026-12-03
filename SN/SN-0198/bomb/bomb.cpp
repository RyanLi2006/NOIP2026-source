//SN-0198 王 —乐 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace zhu{bool ST;
int ccc,T,n,q,a[200200],b[200200],head[200200],tot,val[200200];
map<int,bool> mp;
struct{
	int to,nxt;
}e[400400];
void add(int u,int v){
	e[++tot].to=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
void dfs(int x,int S,int w,int r){
	if(!w&&!r){
		mp[S]=1;
		return;
	}
	if(r)
		for(int i=1;i<=n;i++)
			if((S>>(i-1))&1)
				dfs(i,S,w,r-1);
	if(w){
		for(int i=head[x];i;i=e[i].nxt){
			int v=e[i].to;
			dfs(v,S|(1<<(v-1)),w-1,r);
		}
	}
}
int ans;
void dfs(int awa,int cnt){
	if(cnt>=ans) return;
	if(awa>=n){
		ans=min(ans,cnt);
		return;
	}
	for(int x=1;x<=n;x++){
		if(val[x]!=-1) continue;
		int c=0,mx=0,cmx=0;
		for(int i=head[x];i;i=e[i].nxt){
			int v=e[i].to;
			if(val[v]==-1){
				c++;
				continue;
			}
			if(val[v]>mx){
				cmx=mx;
				mx=val[v];
			}
			else if(val[v]>cmx) cmx=val[v];
		}
		if(c>1) continue;
		val[x]=min(a[x]+mx+cmx,b[x]);
		dfs(awa+1,max(cnt,val[x]));
		val[x]=-1;
	}
}
bool ED;string main(){
	cin>>ccc>>T;
	while(T--){
		tot=0;
		for(int i=1;i<=n;i++) head[i]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(q--){
			int w,r;
			ans=1e18;
			cin>>w>>r;
			mp.clear();
			for(int i=1;i<=n;i++) dfs(i,1<<(i-1),w,r);
			for(auto owo:mp){
				int S=owo.first,cnt=0;
				for(int i=1;i<=n;i++){
					if((S>>(i-1))&1) val[i]=0,cnt++;
					else             val[i]=-1;
				}
				dfs(cnt,0);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return "";
}
}
signed main(){
//	system("fc bomb2.ans bomb.out /n /w");
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cerr<<zhu::main()<<"\n"<<(&zhu::ST-&zhu::ED)/1048576.0;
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
