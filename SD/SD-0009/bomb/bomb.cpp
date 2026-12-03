#if 0
g++ -std=c++14 -pipe -Wall -Wextra $0 $* -o${0%.*} && time ./${0%.*}
exit
#endif

#include<bits/stdc++.h>
#define deb(a...) [&](auto...b){char s[]=" , ,"#a;strtok(s,",");((cerr<<strtok(0,",")<<" = "<<(b)<<"; "),...)<<endl;}(__LINE__,a)
#define i64 int64_t
#define int i64
using namespace std;

// const int inf=

int n,Q;
int f[1<<12][12][12+12+1];

struct{
	int a,b;
}s[12];

basic_string<int>G[12];
int inn[12],cc;

int ans2[1<<12];

bool del[12];

void mkcol(int u,int fa){
	for(int v:G[u])if(v!=fa&&!del[v]){
		inn[v]=inn[u];
		mkcol(v,u);
	}
}

int tmp[12+1];

int al=0;

int dfs(int u,int fa){
	int ans=s[u].a;
	basic_string<int>sons;
	for(int v:G[u])if(v!=fa&&!del[v])sons+=dfs(v,u);
	sort(sons.begin(),sons.end());
	if(!sons.empty())ans+=sons.back(),sons.pop_back();
	if(!sons.empty())ans+=sons.back(),sons.pop_back();
	ans=min(ans,s[u].b);
	// deb(u,al);
	// for(int v:G[u])deb(v,fa,!del)
	al=max(al,ans);
	return ans;
}

void sol(){
	cin>>n>>Q;
	for(int i=0,a,b;i<n;++i)
		cin>>a>>b,s[i]={a,b};
	for(int i=0;i<n;++i)G[i]={};
	for(int i=1,u,v;i<n;++i){
		cin>>u>>v,--u,--v;
		G[u]+=v,G[v]+=u;
	}

	memset(ans2,0x3f,sizeof ans2);

	for(int S=0;S<(1<<n);++S){
		memset(inn,0,sizeof inn);
		cc=0;
		memset(del,0,sizeof del);
		for(int i=0;i<n;++i)if(~S>>i&1)del[i]=1;
		for(int i=0;i<n;++i)if(!del[i]&&!inn[i])++cc,inn[i]=cc,mkcol(i,0);

		memset(tmp,0x3f,sizeof tmp);
		for(int i=0;i<n;++i)if(!del[i]){
			al=0;dfs(i,-1);
			// deb(S,i,al,del[0],del[1],del[2],del[3]);
			tmp[inn[i]]=min(tmp[inn[i]],al);
		}
		ans2[S]=0;
		for(int i=1;i<=cc;++i)ans2[S]=max(ans2[S],tmp[i]);
	}
	
	memset(f,0x3f,sizeof f);
	for(int i=0;i<n;++i)f[1<<i][i][0]=0;
	for(int S=0;S<1<<n;++S){
		for(int k=0;k<=n;++k){
			for(int u=0;u<n;++u)if(S>>u&1){
				for(int v:G[u])f[S|(1<<v)][v][k]=min(f[S|(1<<v)][v][k],f[S][u][k]+1);
				for(int v=0;v<n;++v)if(S>>v&1)
					f[S|(1<<v)][v][k+1]=min(f[S|(1<<v)][v][k+1],f[S][u][k]);
			}
		}
		// for(int u=0;u<n;++u)if(S>>u&1){
		// 	for(int k=0;k<=n;++k){
		// 		for(int v:G[u])f[S|(1<<v)][v][k]=min(f[S|(1<<v)][v][k],f[S][u][k]+1);
		// 		for(int v=0;v<n;++v)if(S>>v&1)
		// 			f[S|(1<<v)][v][k+1]=min(f[S|(1<<v)][v][k+1],f[S][u][k]);
		// 	}
		// }
	}

	while(Q--){
		int w,r;cin>>w>>r;
		w=min(w,2*n-1);
		r=min(r,n);
		int ans=1e18;
		for(int S=1;S<1<<n;++S)for(int u=0;u<n;++u)if(S>>u&1)
			for(int k=0;k<=r;++k){
				if(f[S][u][k]<=w){
					// deb(S,u,k);
					ans=min(ans,ans2[(1<<n)-1-S]);
				}
			}
		// deb(f[(1<<n)-1][5][2]);
		cout<<ans<<' ';
	}cout<<'\n';
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)sol();
}