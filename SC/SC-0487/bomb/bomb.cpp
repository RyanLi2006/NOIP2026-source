#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef double db;
const int N=5005,mod=1e9+7;
const ll inf=1LL<<60;

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return w*s;
}

int c,T,n,q,a[N],b[N],u,v,w,r;
ll dp[5000];
vector<int> edge[N],now[N];
int val[15];

inline ll calc(int bit,int pos){
	int tot=0;
	for(auto i:edge[pos]){
		if((1<<(i-1))&bit){
//			val[++tot]=a[i]
		}
	}
}

int fa[N],vis[N];

inline int findset(int k){
	if(fa[k]==k){
		return k;
	}
	return fa[k]=findset(fa[k]);
}

inline bool check(int bit,int w,int r){
	int num=__builtin_popcount(bit);
	for(int i=1;i<=n;i++) fa[i]=i,vis[i]=false;
	for(int i=0;i<n;i++){
		if((1<<i)&bit){
			vis[i+1]=true;
		}
	}
	int num1=0;
	for(int i=1;i<=n;i++){
		for(auto j:edge[i]){
			if(vis[i]&&vis[j]){
				int fx=findset(i),fy=findset(j);
				if(fx==fy) continue;
				fa[fx]=fy;
				num1++;
			}
		}
	}
	if(num!=num1-1){
		return false;
	}
	for(int i=1;i<=n;i++){
		now[i].clear();
	}
}

inline void solve1(){
	while(q--){
		w=read(),r=read();
		for(int i=0;i<(1<<n);i++){
			if(check(i,w,r)){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1))){
						for(auto k:edge[j]){
							if(((1<<(k-1))&i)==0){
								
							}
						}
					}
				}
			}
		}
	}
}

inline void solve2(){
	while(q--){
		w=read(),r=read();
		
	}
}

inline void solve(){
	n=read(),q=read();
	bool flag=true;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		flag&=(a[i]==b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		edge[i].clear();
	}
	for(int i=1;i<n;i++){
		u=read(),v=read();
		edge[u].push_back(v);
		edge[v].push_back(u);
	}
	while(q--){
		w=read(),r=read();
		w+=r,w=min(w,n);
		ll ans=0;
		for(int i=1;i<=n-w;i++){
			ans+=1LL*a[i];
		}
		printf("%lld\n",ans);
	}
	return;
	if(flag){
		solve2();
		return;
	}
	if(n<=12){
		solve1();
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--){
		solve();
	}
} 