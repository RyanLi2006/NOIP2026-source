#include<bits/stdc++.h>
using namespace std;
#define lo long long
const lo M=1000000007;
lo d[5005],a[5005],c,t,n,p,li[5005],ans;
bool vis[5005];
lo ks(lo aa,lo x){
	if(x==0) return 1;
	if(x==1) return aa;
	if(x%2==0) return ((ks(aa,x>>1)%M)*(ks(aa,x>>1)%M)%M);
	if(x%2==1) return ((aa*(ks(aa,x>>1)%M)%M)*(ks(aa,x>>1)%M))%M;
}
lo js(lo aaa){
	if(aaa==1) return 1;
	return js(aaa-1)*aaa;
}
void dfs(lo xx){
	for(int i=xx;i<=n;i++)
	  for(int j=i;j<=n;j++)
	  if(!vis[i]&&j!=a[i]){
	  	li[i]=j;
	  	vis[i]=!vis[i];
	  	lo s=0;
	  	for(int t=1;t<=n;t++) {
	  		s+=li[i];
		  }
		if(p==1) ans+=1;
	  	else ans+=ks(p,s)%M;
	  	dfs(xx+1);
	  	li[i]=a[i];
	  	vis[i]=!vis[i];
	  }
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(vis,0,sizeof(vis));
		memset(li,0,sizeof(li));
		memset(a,0,sizeof(a));
		lo f=0;
		scanf("%lld%lld",&n,&p);
		for(lo i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			d[i]=a[i]-a[i-1];
		}
		for(int i=1;i<=n;i++) li[i]=a[i];
		dfs(1);
		printf("%lld\n",ans);
	} 
	return 0;
} 
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
