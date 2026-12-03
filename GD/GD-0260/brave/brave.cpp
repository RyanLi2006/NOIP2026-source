#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e5+10,BLOCK=710;

struct block{
	int l,r;
	long long ndtl,ndtr,ndal,ndar,suma;
}blk[BLOCK];

int c,t,n,q,len;
int a[MAXN],x[MAXN],belong[MAXN];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--){
		scanf("%d%d",&n,&q);len=sqrt(n);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		for (int i=1;i<=n;i++) scanf("%d",&x[i]);
		for (int i=1;i<=n;i++)
			belong[i]=(i+len-1)/len;
		for (int i=1;i<=belong[n];i++){
			blk[i].l=(i-1)*len+1,blk[i].r=min(i*len,n),
			blk[i].ndtl=1ll*x[min(blk[i].r+1,n)]-x[blk[i].l],
			blk[i].ndtr=1ll*x[blk[i].r]-x[max(blk[i].l-1,1)],
			blk[i].ndal=blk[i].suma=0l;
			for (int j=blk[i].r;j>=blk[i].l;j--)
				blk[i].ndal=max(blk[i].ndal,a[j]-blk[i].suma),blk[i].suma+=a[j];
			blk[i].ndar=blk[i].suma=0l;
			for (int j=blk[i].l;j<=blk[i].r;j++)
				blk[i].ndar=max(blk[i].ndar,a[j]-blk[i].suma),blk[i].suma+=a[j];
		}
		while (q--){
			long long b,tim;int y;bool op=1;scanf("%lld%d%lld",&b,&y,&tim);
			int lft=lower_bound(x+1,x+n+1,y)-x,rht=lft;bool f=0;
			if (y>x[n]||tim<x[lft]-y) {printf("%lld ",b);continue;}
			if (b<a[lft]){
				op=0,tim-=x[lft]-y;
				if (tim<x[lft]-x[lft-1]||y<x[1]||b<a[lft-1])
					{printf("%lld ",b);continue;}
				tim-=x[lft]-x[lft-1],lft--,rht--,b+=a[lft];
			} else b+=a[lft],tim-=x[lft]-y;
//			cout <<'!' <<lft <<endl;
			while (1){
				if (op){
					if (rht==blk[belong[rht]].r){
						if (rht==n) {printf("%lld ",b);break;}
						if (tim>=blk[belong[rht]+1].ndtr&&b>=blk[belong[rht]+1].ndar)
							tim-=blk[belong[rht]+1].ndtr,b+=blk[belong[rht]+1].suma,rht=blk[belong[rht]+1].r,f=0;
						else{
							bool flag=1;
							for (int i=blk[belong[rht]+1].r;rht<i;rht++){
								if (tim<x[rht+1]-x[rht]) {flag=0;break;}
								tim-=x[rht+1]-x[rht];
								if (b<a[rht+1]){
									if (tim<x[rht+1]-x[lft]||f) flag=0;
									else tim-=x[rht+1]-x[lft];
									op=!op,f=1;break;
								}
								b+=a[rht+1],f=0;
							}
							if (!flag) {printf("%lld ",b);break;}
						}
					}else{
						bool flag=1;
						for (int i=blk[belong[rht]].r;rht<i;rht++){
							if (tim<x[rht+1]-x[rht]) {flag=0;break;}
							tim-=x[rht+1]-x[rht];
							if (b<a[rht+1]){
								if (tim<x[rht+1]-x[lft]||f) flag=0;
								else tim-=x[rht+1]-x[lft];
								op=!op,f=1;break;
							}
							b+=a[rht+1],f=0;
						}
						if (!flag) {printf("%lld ",b);break;}
					}
				}else{
					if (lft==blk[belong[lft]].l){
						if (lft==1) {printf("%lld ",b);break;}
						if (tim>=blk[belong[lft]-1].ndtl&&b>=blk[belong[lft]-1].ndal)
							tim-=blk[belong[lft]-1].ndtl,b+=blk[belong[lft]-1].suma,lft=blk[belong[lft]-1].l,f=0;
						else{
							bool flag=1;
							for (int i=blk[belong[lft]-1].l;lft>i;lft--){
								if (tim<x[lft]-x[lft-1]) {flag=0;break;}
								tim-=x[lft]-x[lft-1];
								if (b<a[lft-1]){
									if (tim<x[rht]-x[lft-1]||f) flag=0;
									else tim-=x[rht]-x[lft-1];
									op=!op,f=1;break;
								}
								b+=a[lft-1],f=0;
							}
							if (!flag) {printf("%lld ",b);break;}
						}
					}else{
						bool flag=1;
						for (int i=blk[belong[lft]].l;lft>i;lft--){
							if (tim<x[lft]-x[lft-1]) {flag=0;break;}
							tim-=x[lft]-x[lft-1];
							if (b<a[lft-1]){
								if (tim<x[rht]-x[lft-1]||f) flag=0;
								else tim-=x[rht]-x[lft-1];
								op=!op,f=1;break;
							}
							b+=a[lft-1],f=0;
						}
						if (!flag) {printf("%lld ",b);break;}
					}
				}
			}
		}
		printf("\n");
	}
	return 0;
} 
