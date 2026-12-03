#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		long long b,y,f=1,nl,nr,r;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%d",&a[i]);
		for(int i=1;i<=n;++i) scanf("%d",&x[i]);
		while(q--){
			int book[N]={};
			scanf("%lld%lld%lld",&b,&y,&r);
			f=1;
			nr=lower_bound(x+1,x+1+n,y)-x;
			nl=nr-1;
			while(r){
				if(f){
					if(book[nr]>1) break;
					if(nr>n) break;
					r=r-(x[nr]-y);
					y=x[nr];
					if(r<0) break;
					if(a[nr]<=b){
						b+=a[nr];
						nr++;
					}else{
						book[nr]++;
						f=0;
					}
				}else{
					if(book[nl]>1) break;
					if(nl<1) break;
					r=r-(y-x[nl]);
					y=x[nl];
					if(r<0) break;
					if(a[nl]<=b){
						b+=a[nl];
						nl--;
					}else{
						f=1;
						book[nl]++;
					}
				}
			}printf("%lld ",b);
		}printf("\n");
	}

	return 0;
}
