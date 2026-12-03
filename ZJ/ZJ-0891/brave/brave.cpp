#include<bits/stdc++.h>
using namespace std;
struct node {
	int x,s;
};
long long read() {
	char w;
	while(w=getchar(),!isdigit(w));
	long long qwq=w&15;
	while(w=getchar(),isdigit(w))qwq*=10,qwq+=w&15;
	return qwq;
}
long long /*ans[500001],pre[500001],suf[500001],d[500001],*/n,q,a[500001]/*,b[500001],y[500001],r[500001]*/;
int x[500001];//,y[500001];
int find(int g) {
	if(g>x[n])return -1;
	if(g<x[1])return 1;
	int l=1,r=n;
	int mid=((l+r)>>1);
	while(r>mid) {
		if(x[mid]>=g)r=mid;
		else l=mid+1;
		mid=((l+r)>>1);
	}
	return r;
}
priority_queue<node>pq;
bool vis[500001];
long long b,y,r,w;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int c=read(),t=read();
	while(t--) {
		n=read(),q=read();
		for(int i=1; i<=n; ++i)a[i]=read();
		for(int j=1; j<=n; ++j)x[j]=read();
		while(q--) {
			b=read(),y=read(),r=read();
			bool di=1;
			w=find(y);
			if(w<0) {
				printf("%d ",b);
				continue;
			} else if(x[w]-y>r) {
				printf("%d ",b);
				continue;
			} else if(a[w]>b) {
				if(w==1) {
					printf("%d ",b);
					continue;
				}
			}
			int pr=w,sf=w-1;
			for(int i=1;i<=n;++i)
				vis[i]=0;
			if(w==1){
				w++;
				r-=x[1]-y;
				y=x[1];
				b+=a[1];
	//			cout<<r<<endl;
				pr=2;
				vis[1]=1;
			}
			while(r>0&&pr<=n&&y>=x[1]) {
	//			cout<<r<<endl;
				if(di){
					r-=x[pr]-y;
					y=x[pr];
					if(b<a[pr]){
						if(vis[pr])break;
						else{
							di=0;
							vis[pr]=1;
						}
					}
					else b+=a[pr],pr++;
				}
				else{
					r-=y-x[sf];
					y=x[sf];
					if(b<a[sf]){
						if(vis[sf])break;
						else{
							di=1;
							vis[sf]=1;
						}
					}
					else b+=a[pr],sf--;
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
}
	/*	while(t--){
			n=read(),q=read();
			for(int i=1;i<=n;++i){
				a[i]=read();
				if(i>1)d[i]=a[i]-a[i-1];
				pre[i]=pre[i-1]+a[i];
			}
			for(int i=1;i<=n;++i){
				x[i]=read();
			}
			for(int i=1;i<=q;++i){
				b[i]=read(),y[i]=read(),r[i]=read();
				int w=find(y[i]);
				if(w<0){
					ans[i]=b[i];
					continue;
				}else if(x[w]-y[i]>r[i]){
					ans[i]=b[i];
					continue;
				}else if(a[w]>b[w]){
					if(w==1){
						ans[i]=b[i];
						continue;
					}

				}
			}
		}
	}*/
//buhuizuo