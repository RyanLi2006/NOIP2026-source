#include <bits/stdc++.h>
#define N 15
#define p 1000000007
using namespace std;
int n,a[N],o,pw[N*N],l[N],r[N],d[N],b[N],c,T,ans;
unsigned long long hsh;
unordered_map<unsigned long long,int> m;
bool vis[N];
inline void ckk(){
	hsh=0;
	int sum=0;
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=n;i++) for(int j=l[d[i]];j<=r[d[i]];j++) b[j]=d[i];
	for(int i=1;i<=n;i++) hsh=331ll*hsh+(b[i]+1),sum+=b[i]/*,printf("%d ",b[i])*/;
//	putchar('\n');
//	if(!m.count(hsh)){
//		for(int i=1;i<=n;i++) printf("%d ",b[i]);
//		putchar('\n');
//	} 
	m[hsh]=pw[sum];
}
void dfs1(int u){
	if(u>n){
		ckk();
		return ;
	} 
	for(int i=1;i<=n;i++) if(!vis[i]){
		d[u]=i;
		vis[i]=1;
		dfs1(u+1);
		vis[i]=0;
	}
}
inline void ck(){
	dfs1(1);
}
void dfs(int u){
	if(u>n){
		ck();
		return ;
	} 
	l[u]=r[u]=0;
	dfs(u+1);
	for(int l=1;l<=u;l++) for(int r=u;r<=n;r++){
		::r[u]=r;
		::l[u]=l;
		dfs(u+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		m.clear();
		scanf("%d%d",&n,&o);
		pw[0]=1;
		ans=0;
		for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*o%p;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		dfs(1);
		for(auto x:m) ans=(ans+x.second)%p;
		printf("%d\n",ans);
	}
	return 0;
}
