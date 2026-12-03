#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005],r,b,y,bm,fx;
bool vis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&x[i]);
		}
		for(int i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y<x[1]) bm=0;
			else if(y>x[n]){printf("%lld\n",b);continue;}
			else for(int j=1;j<n;j++) if(x[j+1]>y){bm=j;break;}
			fx=1;
			r-=x[bm+1]-y;
			if(r<0){printf("%lld\n",b);continue;}
			for(int j=bm+1;1<=j&&j<=n;j+=fx){
				r-=abs(x[j+fx]-x[j]);
				if(vis[j]&&r>=0) continue;
				else if(b<a[j]&&!vis[j]) fx=-fx;
				else if(b>=a[j]&&!vis[j]) b+=a[j],vis[j]=true;
				if(r<0) break;
			}
			printf("%lld\n",b);
		}
	}
	return 0;
}
