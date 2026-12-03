#include<bits/stdc++.h>

const int N=1e6+1000;
using namespace std;
void hey() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int n,q;
int a[N],x[N];
long long b,y,r;
signed main() {
	hey();
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--) {
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) {
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++) {
			scanf("%d",&x[i]);
		}
		while(q--) {
			scanf("%lld%lld%lld",&b,&y,&r);
			int lpos=lower_bound(x+1,x+1+n,y)-x-1;
			int rpos=lpos+1;
			int fail=0,cost=0;
			int face=1;
			while(fail<2) {
				if(face&&rpos>n) break;
				if(face==0&&lpos==0) break;
				if(face) {
					cost+=x[rpos]-y;
					if(cost>r) break;
					y=x[rpos];
					if(b>=a[rpos]) {
						b+=a[rpos];
						fail=0;
						rpos++;
					} else {
						face=0;
						fail++;
					}
				} else {
					cost+=y-x[lpos];
					if(cost>r) break;
					y=x[lpos];
					if(b>=a[lpos]) {
						b+=a[lpos];
						fail=0;
						lpos--;
					} else {
						face=1;
						fail++;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
