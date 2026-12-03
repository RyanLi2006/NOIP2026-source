#include<bits/stdc++.h>
using namespace std;
int cx,t,n,q,x,y,w,r;
int ans[1000005],len;
struct node{
	int a,b;
}c[200005];
bool cmp(node o,node p){
	if(o.a!=p.a) return o.a>p.a;
	else return o.b>p.b;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&cx,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&c[i].a,&c[i].b);
		for(int i=1;i<n;i++) scanf("%d%d",&x,&y);
		sort(c+1,c+n+1,cmp);
		while(q--){
			scanf("%d%d",&w,&r);
			int maxn1=-1,maxn2=-1,maxn=0;
			for(int i=w+2;i<=n;i++){
				int now=0;
				if(maxn1==-1) now=min(c[i].a,c[i].b);
				else if(maxn2==-1) now=min(c[i].a+maxn1,c[i].b);
				else now=min(c[i].a+maxn1+maxn2,c[i].b);
				maxn=max(maxn,now);
				if(now>maxn1) maxn2=maxn1,maxn1=now;
				else if(now>maxn2) maxn2=now;
			}
			ans[++len]=maxn;
		}
		for(int i=1;i<=len;i++) printf("%d ",ans[i]);
		printf("\n");
	}
	return 0;
}
