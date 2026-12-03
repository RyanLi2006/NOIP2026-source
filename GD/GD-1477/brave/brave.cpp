#include <iostream>
using namespace std;

const long long N=5e5+5;

long long c,t;
long long n,q,a[N],x[N],b,y,r;
bool d; long long nxt; 

void moni(long long b,long long y,long long r) {
	d=true;
	long long l=1,rT=n;
	if(y>x[n]) {
		printf("%lld",b);
		return ;
	} else if(y<x[1]) {
		nxt=1;
	} else {
		while(l<=rT) {
			long long mid=(l+rT)>>1;
			if(x[mid]>y) {
				nxt=mid;
				rT=mid-1;
			} else {
				l=mid+1;
			}
		}	
	} 
	
	long long tim=r,cur=y;
	l=nxt,rT=nxt-1;
	while(tim) {
		if(b<a[l-1]&&b<a[rT+1]) {
			printf("%lld",b);
			return ;
		} 
		if(d) {
			while(tim>=x[nxt]-cur) {
				tim-=x[nxt]-cur;
				cur=x[nxt];
				if(a[nxt]>b) {
					d=false;
					nxt=l-1;
					break;
				} else {
					rT=max(rT,nxt);
					b+=a[nxt];
					nxt=rT+1;
					if(nxt>n) {
						printf("%lld",b);
						return ;
					}
				}
			}
			if(tim<x[nxt]-cur) {
				printf("%lld",b);
				return ;
			}
		} else {
			while(tim>=cur-x[nxt]) {
				tim-=cur-x[nxt];
				cur=x[nxt];
				if(a[nxt]>b) {
					d=true;
					nxt=rT+1;
					break;
				} else {
					l=min(l,nxt);
					b+=a[nxt];
					nxt=l-1;
					if(nxt<1) {
						printf("%lld",b);
						return ;
					}
				}
			}
			if(tim<cur-x[nxt]) {
				printf("%lld",b);
				return ;
			}
		}
	}
	printf("%lld",b);
}

void solve() {
	scanf("%lld%lld",&n,&q);
	for(register int i=1;i<=n;i++) {
		scanf("%lld",&a[i]);
	}
	for(register int i=1;i<=n;i++) {
		scanf("%lld",&x[i]);
	}
	while(q--) {
		scanf("%lld%lld%lld",&b,&y,&r);
		moni(b,y,r);
		putchar(' '); 
	}
}

int main() {
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	while(t--) {
		solve();
		putchar('\n');
	} 
	return 0;
}
