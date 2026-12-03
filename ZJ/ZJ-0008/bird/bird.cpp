#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
const int inf=1e9+7;
const int N=5005;
const int mod=1e9+7;
int tid,n,bas,a[N],b[N],c[N],p[N],q[N],ans,pw[N];
inline void out(){
	printf("!!!:%d\n",n);
	for(int i=1;i<=n;i++) printf("%d ",b[i]);
	puts("");
}
inline bool chk(){
	//printf("b:%d %d %d %d %d %d\n",a[1],a[2],a[3],b[1],b[2],b[3]);
	for(int s=(1<<n)-1;~s;s--){
		bool bj=0;
		int k=0;
		for(int i=1;i<=n;i++){
			if(s&(1<<(i-1))){
				q[++k]=i;
				if(!b[i]) bj=1;
			}
			else if(a[i]!=b[i]) bj=1;
		}
		//printf("s:%d %d %d\n",k,s,bj);
		//exit(0);
		if(bj) continue;
		if(!k) return 1;
		//if(s==7) printf("!!!:%d\n",7);
		for(int i=1;i<=k;i++) p[i]=i;
		do{
			for(int i=1;i<=n;i++) c[i]=a[i];
			for(int o=1;o<=k;o++){
				int i=q[p[o]];
				if(b[i]<=i) for(int j=b[i];j<=i;j++) c[j]=b[i];
				else for(int j=i;j<=b[i];j++) c[j]=b[i];
			}
			//printf("p:%d %d %d %d %d %d\n",p[1],p[2],p[3],c[1],c[2],c[3]);
			bj=0;
			for(int i=1;i<=n;i++) if(c[i]!=b[i]) bj=1;
			if(bj) continue;
			return 1;
		}while(next_permutation(p+1,p+k+1));
	}
	return 0;
}
inline void get(){
	if(!chk()) return;
	int res=1;
	for(int i=1;i<=n;i++) res=(1ll*res*pw[b[i]])%mod;
	ans=(ans+res)%mod;
	return;
}
void dfs(int x){
	if(x==n+1) return get();
	for(int i=(a[x]==0?0:1);i<=n;i++) b[x]=i,dfs(x+1);
}
void sol(){
	scanf("%d%d",&n,&bas);
	pw[0]=1,ans=0;
	for(int i=1;i<=n;i++) pw[i]=(1ll*pw[i-1]*bas)%mod;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1;
	scanf("%d%d",&tid,&T);
	while(T--) sol();
	return 0;
}