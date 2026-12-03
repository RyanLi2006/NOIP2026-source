#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q,r;
int a[500005],x[500005];
int pre[500005],nxt[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	int b,y;
	for(int pp=1;pp<=T;pp++){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			pre[1]=0;nxt[n]=0;
			for(int i=2;i<=n;i++) pre[i]=i-1;
			for(int i=1;i<n;i++) nxt[i]=i+1;
			int tim=0,k=n+1,dir=1;
			for(int i=1;i<=n;i++)
				if(x[i]>=y){
					k=i;break;
				}
			tim=x[k]-y;y=x[k];
			if(a[k]>b&&a[pre[k]]>b){
				printf("%lld ",b);
				continue;
			}
			while(tim<=r){
				if(k==0||k==n+1) break;
				//cout<<k<<" ";
				if(a[pre[k]]>b&&a[k]>b&&dir) break;
				if(a[nxt[k]]>b&&a[k]>b&&(!dir)) break;
				if(a[k]>b){
					dir=(!dir);
					//cout<<tim<<" "<<b<<" ";
					if(dir) tim+=x[nxt[k]]-x[k],k=nxt[k];
					else tim+=x[k]-x[pre[k]],k=pre[k];
				}
				else{
					b=b+a[k];
					int kr=k;
					pre[nxt[k]]=pre[k];
					nxt[pre[k]]=nxt[k];
					//cout<<tim<<" "<<b<<" ";
					if(dir) tim+=x[nxt[k]]-x[k],k=nxt[k];
					else tim+=x[k]-x[pre[k]],k=pre[k];
					pre[kr]=0;nxt[kr]=0;
				}
				//cout<<"\n";
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
