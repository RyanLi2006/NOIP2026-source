#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int n,C,T,y,q;
int a[N],x[N];
ll b,R,ha[N],hb[N];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) {
		scanf("%d%d",&n,&q);
		for(int i=1; i<=n; i++)
			scanf("%d",a+i);
		for(int i=1; i<=n; i++)
			scanf("%d",x+i);
		x[n+1]=2e9;
		if(C==15 || C==16 || C==17) {
			bool f=1;
			while(q--) {
				scanf("%lld%d%lld",&b,&y,&R);
				if(f) {
					for(int i=1; i<=n; i++) {
						hb[i]=max(hb[i-1],a[i]-ha[i-1]);
						ha[i]=ha[i-1]+a[i];
					}
					f=0;
//					for(int i=1; i<=n; i++)
//						printf("ha:%d hb:%d\n",ha[i],hb[i]);
				}
				if(x[1]-y>R) {
					printf("%d ",b);
					continue;
				}
				int l=1,r=n,ans;
				while(l<=r) {
					int m=l+r>>1;
					if(b>=hb[m] && R>=x[m]-y) {
						l=m+1;
						ans=m;
					} else r=m-1;
				}
				printf("%lld ",ha[ans-1]+b);
			}
			putchar(10);
			continue;
		} // C 12pts?
		
		while(q--) {
			int l=1,r=1,d=1;
			scanf("%lld%d%lld",&b,&y,&R);
			while(y>x[r])
				r++;
			l=r-1;
			while(R) {
				if(b<a[l] && b<a[r]) break;
				if(d==-1 && l<1 || d==1 && r>n) break;
				if(d==1) {
					if(x[r]-y>R) break;
					R-=x[r]-y;
					y=x[r];
					if(b>=a[r]) {
						b+=a[r];
						r++;
					}else d=-d;
				} else {
					if(y-x[l]>R) break;
					R-=y-x[l];
					y=x[l];
					if(b>=a[l]) {
						b+=a[l];
						l--;
					}else d=-d;
				}
			}
			printf("%lld ",b);
		}
		putchar(10);
		// N*Q 36pts
	}
	return 0;
}
/*

*/
