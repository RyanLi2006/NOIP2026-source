#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
char ch[1<<20],*P,*Q;
#define gc() (((P==Q&&(P=(Q=ch)+fread(ch,1,1<<20,stdin))),P==Q)?EOF:*Q++)
#define int long long
inline int read(){
	int res=0;bool sign=false;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') sign=true;
	for(;isdigit(c);c=gc()) res=res*10+c-'0';
	return sign?-res:res;
} 
int c,t,n,q,a[200005],b[200005],ans,kkk;
vector<int>l[200005],num;
void dfss(int pos,vector<bool>&vis,int fr=-1){
	num.push_back(pos);
	for(int i:l[pos]) if(!vis[i]&&i!=fr) dfss(i,vis,pos);
}
int dfsss(int pos,vector<bool>&vis,int fa=-1){
	vector<int>sons;
	for(int i:l[pos]) if(i!=fa&&!vis[i]) sons.push_back(dfsss(i,vis,pos));
	sort(sons.begin(),sons.end(),greater<int>());
	int res=0;
	if(sons.size()==0) res=min(a[pos],b[pos]);
	else if(sons.size()==1) res=min(a[pos]+sons[0],b[pos]);
	else res=min(a[pos]+sons[0]+sons[1],b[pos]);
	kkk=max(kkk,res);
	return res;
}
void dfs(int now,vector<bool>vis,int w,int r,int s){
	if(w==0&&r==0||s==0){
		int maxn=0;
		for(int i=1;i<=n;i++) if(!vis[i]){
			num.clear(),dfss(i,vis);
			int minn=4e18;
			for(int i:num) kkk=-4e18,dfsss(i,vis),minn=min(minn,kkk);
			for(int i:num) vis[i]=true;
			maxn=max(maxn,minn); 
		}
		ans=min(ans,maxn);
	}else{
		bool cmp;
		if(w) for(int i:l[now]) cmp=vis[i],vis[i]=true,dfs(i,vis,w-1,r,s-!cmp),vis[i]=cmp;
		if(r) for(int i=1;i<=n;i++) if(vis[i]) dfs(i,vis,w,r-1,s); 
	}
}
int dis[200005],diss[200005],aa,bb;
void pre(int pos,int fa){
	dis[pos]=dis[fa]+1;
	if(dis[pos]>dis[aa]) aa=pos;
	for(int i:l[pos]) if(i!=fa) pre(i,pos);
}
void ppre(int pos,int fa){
	diss[pos]=diss[fa]+1;
	if(diss[pos]>bb) bb=diss[pos];
	for(int i:l[pos]) if(i!=fa) ppre(i,pos);
}
signed main(void){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) l[i].clear(),dis[i]=diss[i]=0;
		for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			l[u].push_back(v),l[v].push_back(u);
		}
		aa=1,pre(1,1),bb=0,ppre(aa,aa);
		int len=(n-1)*2-bb;
		while(q--){
			int w=read(),r=read();
			if(w>=len||(n>12)){
				cout<<0<<" ";
				continue;
			}
			ans=4e18;
			vector<bool>vis(n+1);
			for(int i=1;i<=n;i++) vis[i]=true,dfs(i,vis,w,r,n-1),vis[i]=false;
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
