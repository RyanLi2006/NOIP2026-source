#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10;
int c,t;
int n,q;
int a[N];
int p[N];
int b,s;
LL tf;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) {
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++) {
			scanf("%d",&p[i]);
		}
		while(q--) {
			scanf("%d%d%lld",&b,&s,&tf);
			int pos=upper_bound(p+1,p+n+1,s)-p;
			if(pos==n+1) {
				printf("%d ",b);
				continue;
			}
			tf-=p[pos]-s;
			int tw=0;
			if(tf < 0) {
				printf("%d ",b);
				continue;
			}
			b+=p[pos];
			while(true) {
				if(tw==0) {
					pos++;
					while(pos<=n) {
						if(tf < p[pos]-p[pos-1]) break;
						if(b>=a[pos]) {
//							cout << pos << " " << tf << endl;
							b+=a[pos];
							a[pos]=0;
							tf-=p[pos]-p[pos-1];
						} else {
							tf-=p[pos]-p[pos-1];
							tw ^= 1;
							break;
						}
						pos++;
					}
					if(pos > n) break;
					if(tf < p[pos]-p[pos-1]) break;
                    tf-=p[pos]-p[pos-1];
					// pos--;
				} else {
					pos--;
					while(pos>=1) {
						if(tf < p[pos+1]-p[pos]) break;
						if(b>=a[pos]) {
							b+=a[pos];
							a[pos]=0;
							tf-=p[pos+1]-p[pos];
						} else {
							tf-=p[pos+1]-p[pos];
							tw ^= 1;
							break;
						}
						pos--;
					}
					if(pos < 1) break;
					if(tf < p[pos+1]-p[pos]) break;
                    tf-=p[pos+1]-p[pos];
					// pos++;
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	return 0;
}

