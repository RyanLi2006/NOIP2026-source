#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500001;
int a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",a+i);
		for(int i=1;i<=n;i++) scanf("%d",x+i);
		while(q--){
			int y;
			ll b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			int d=1,p=n+1;
			for(int i=1;i<=n;i++)
			if(x[i]>y){
				p=i;
				break;
			}int lp=p-1;
			while(r>0){
				if(d==1){
					if(p>n) break;
					int a1=x[p]-y;
					if(r<a1) break;
					y=x[p];
					r-=a1;
					if(b>=a[p]){
						b+=a[p];
						p++;
					}else d=-d;
				}else{
					if(lp<1) break;
					int a1=y-x[lp];
					if(r<a1) break;
					y=x[lp];
					r-=a1;
					if(b>=a[lp]){
						b+=a[lp];
						lp--;
					}else d=-d;
				}if(b<a[lp]&&b<a[p]) break;
			}printf("%lld",b);
			if(q) printf(" ");
		}puts("");
	}return 0;
}
