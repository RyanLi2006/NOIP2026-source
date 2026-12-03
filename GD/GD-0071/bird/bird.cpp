#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int c,t,n,p,s,ans,a[N],b[N],hlp[N],sp[N];//维护信息有点多
bool flag,vis[10000000];
void dfs(){
	int k=0;
	for(int i=1;i<=n;i++) k=k*(n+1)+b[i];
	if(vis[k]) return;
	vis[k]=1;
	s=1;
	for(int i=1;i<=n;i++) s=1ll*s*sp[b[i]]%mod;
	ans=(ans+s)%mod;
	int hlp[7];
	for(int i=1;i<=n;i++) hlp[i]=b[i];
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int c=i;c<=j;c++){
				for(int p=i;p<=j;p++) b[p]=c;
				dfs();
				for(int p=i;p<=j;p++) b[p]=hlp[p];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sp[0]=1;
		for(int i=1;i<=n;i++) sp[i]=1ll*sp[i-1]*p%mod;
		ans=0;
		for(int i=1;i<=n;i++) b[i]=a[i];
		dfs();
		printf("%d\n",ans);
		memset(vis,0,sizeof(vis));
	}
	return 0;
}
