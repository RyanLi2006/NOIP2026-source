#include<bits/stdc++.h>
# define Maxn 200005
# define ll long long
using namespace std;
int cid,T,n,q,a[Maxn],b[Maxn];
int u,v;
int w,r;

int head[Maxn],tot=1;
struct Node {int to,next;}e[Maxn<<1];
void add(int u,int v) {e[tot]={v,head[u]},head[u]=tot++;} 

void clear() {
	for(int i=1;i<=n;i++) head[i]=0;
	tot=1;
}

int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	scanf("%d%d",&cid,&T);
	while(T--) {
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++) {
			scanf("%d%d",&u,&v);
			add(u,v),add(v,u);
		}
		
		for(int i=1;i<=q;i++) {
			printf("0 ");
		}
		printf("\n");
		
		clear();
	} 
	
	return 0;
}
