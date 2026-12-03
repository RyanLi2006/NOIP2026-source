#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long a[N],x[N];
long long s[N],mx[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int id,T;
	scanf("%d%d",&id,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		if(id==15||id==16||id==17){
			while(q--){
				long long b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int it=upper_bound(x+1,x+n+1,y+r)-x-1;
				int it1=upper_bound(mx+1,mx+n+1,b)-mx-1;
				printf("%lld ",b+s[min(it,it1)]);
			}
			printf("\n");
			continue;
		}
		while(q--){
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(x[n]<y){
				printf("%lld ",b);
				continue;
			}
			int pos=lower_bound(x+1,x+n+1,y)-x;
			int ll=pos-1,rr=pos,op=0,no=0;
			while(r){
				if(op==0){
					if(r<x[rr]-y) break;
					r-=x[rr]-y;
					y=x[rr];
					if(a[rr]<=b){
						b+=a[rr];
						rr++;
						if(rr>n) break;
						no=0;
					}
					else{
						op=1;
						no++;
						if(no>1) break;
					}
				}
				else{
					if(ll<1) break;
					if(r<y-x[ll]) break;
					r-=y-x[ll];
					y=x[ll];
					if(a[ll]<=b){
						b+=a[ll];
						ll--;
						if(ll<1) break;
						no=0;
					}
					else{
						op=0;
						no++;
						if(no>1) break;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
