#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);c=getchar();
	}return x*f;
}
const int N=5005,P=1e9+7,D=31;
inline int pw(int d,int z){
	int res=1;
	while(z){
		if(z&1)res=res*d%P;
		d=d*d%P;z>>=1;
	}return res;
}
int OP,n,base,a[N],ans,fd[N],b[N],r[N];
map<int,int> m;
int csh[2000000],tot;
vector<int> G[N];
inline bool tb(){
	queue<int> q;
	for(int i=1;i<=n;++i){
		if(fd[i])continue;
		if(!r[i])q.push(i);
	}
	while(q.size()){
		int u=q.front();q.pop();
		for(auto v:G[u]){
			--r[v];
			if(r[v]==0)q.push(v);
		} 
	} 
	for(int i=1;i<=n;++i)if(r[i]>0)return 0;
	return 1;
}
inline bool pd(){
	for(int i=1;i<=n;++i){
		G[i].clear();r[i]=0;
	}
	for(int i=1;i<=n;++i){
		if(fd[i])continue;
		int j=b[i];
		if(i==j)continue;
		for(int k=min(i,j)+1;k<=max(i,j)-1;++k){
			if(fd[k])return 0;
		}
		if(b[j]!=j)G[i].push_back(j),++r[j];
	}
	if(tb())return 1;
	return 0;
}
inline void dfs2(int g,int sum,int hash){
	if(g==n+1){
		if(m[hash])return;
		if(pd())ans=(ans+pw(base,sum))%P;
		m[hash]=1;csh[++tot]=hash;
		return;
	}
	if(fd[g]){
		b[g]=a[g];
		dfs2(g+1,sum+a[g],((hash*D)%P+a[g])%P);
		return;
	}
	for(int i=1;i<=n;++i){
		b[g]=i;
		dfs2(g+1,sum+i,((hash*D)%P+i)%P);
	}
}
inline void dfs1(int g){
	//cout<<g<<endl;
	if(g==n+1){
		dfs2(1,0,0);
		return;
	}
	fd[g]=1;
	dfs1(g+1);
	fd[g]=0;
	dfs1(g+1);
}
inline void svA(){
	dfs1(1);
	printf("%lld\n",ans);
}
inline void solve(){
	ans=0;
	n=read();base=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
		fd[i]=0;
	}
	for(int i=1;i<=tot;++i)m[csh[i]]=0;
	tot=0;
	svA();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//cout<<pw(7,7);
	OP=read();
	int ttt=read();
	while(ttt--)solve();
	return 0;
}
