#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T,n,q,ui,vi,tot,head[200005];
ll a[200005],b[200005],wi,ri;
struct edge{
	int to,next;
} e[400005];
void link(int x,int y) {
	++tot;
	e[tot].to=y;
	e[tot].next=head[x];
	head[x]=tot;
}
void solveA() {
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",a+i,b+i);
		head[i]=0;
	}
	tot=0;
	for(int i=1;i<n;i++) {
		scanf("%d%d",&ui,&vi);
		link(ui,vi);
		link(vi,ui);
	}
	while(q--) {
		scanf("%lld%lld",&wi,&ri);
		
	}
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	/*if(c==15||c==16) {	
		while(T--) {
			solveA();
		}
	}*/
	if(c<=5) {
		
	}
	while(T--) {
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) {
			scanf("%lld%lld",a+i,b+i);
			head[i]=0;
		}
		sort(b+1,b+n+1);
		tot=0;
		for(int i=1;i<n;i++) {
			scanf("%d%d",&ui,&vi);
			link(ui,vi);
			link(vi,ui);
		}
		while(q--) {
			scanf("%lld%lld",&wi,&ri);
			if(wi>=n-1) {
				printf("0 ");
			}
			else {
				printf("%lld ",b[n-1-wi]);
			}
		}
		printf("\n");
	}
	return 0;
}
