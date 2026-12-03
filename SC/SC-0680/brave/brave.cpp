#include<bits/stdc++.h>
using namespace std;
long long a[500003],x[500003],mst[500003];
long long nxt[500003],pre[500003];
int main(){
	// 哦不不不就给我十五分吧...... 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			long long b,st,t,now=0;
			scanf("%lld%lld%lld",&b,&st,&t);
			for(int i=1;i<=n;i++) mst[i]=a[i],nxt[i]=i+1,pre[i]=i-1,now+=(x[i]<st);
			nxt[n]=n+1,pre[n+1]=n,nxt[0]=1,pre[1]=0;
			t+=(st-x[now]);
			int dir=1,cnt=n,tag=0;
			while(true){
				if(dir==-1&&mst[now]>b&&mst[pre[now]]>b) break;
				if(dir==1&&mst[now]>b&&mst[nxt[now]]>b) break;
				if(tag==1) b+=mst[now],mst[now]=0,nxt[pre[now]]=nxt[now],pre[nxt[now]]=pre[now];
				if(dir==1){
					if(x[nxt[now]]-x[now]>t) break;
					t-=(x[nxt[now]]-x[now]);
					if(mst[nxt[now]]<=b){
						now=nxt[now],cnt--,tag=1;
					}
					else dir=-1,now=nxt[now],tag=0;
				}
				else{
					if(x[now]-x[pre[now]]>t) break;
					t-=(x[now]-x[pre[now]]);
					if(mst[pre[now]]<=b){
						now=pre[now],cnt--,tag=1;
					}
					else dir=1,now=pre[now],tag=0;
				}
				if(now+dir>n||now+dir<1||cnt==0) break;
			}
			if(tag==1) b+=mst[now];
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}