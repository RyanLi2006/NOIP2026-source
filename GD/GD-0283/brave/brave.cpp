#include <bits/stdc++.h>
using namespace std;
#define int long long
int x[500005],a[500005],ne1[500005],ne2[500005],n,q,sum[500005],fac[500005];
void init(){
	for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
	for(int i=n;i>=1;i--) fac[i]=a[i]-sum[i-1];
	for(int i=1;i<=n;i++) fac[i]=max(fac[i],fac[i-1]);
	while(q--){
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int tmp1=upper_bound(fac+1,fac+n+1,b)-fac-1;
		int tmp2=upper_bound(x+1,x+n+1,r+y)-x-1;
		if(q>0) printf("%lld ",b+sum[min(tmp1,tmp2)]);
		else printf("%lld\n",b+sum[min(tmp1,tmp2)]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		for(int i=1;i<=n;i++) scanf("%lld",x+i);
		ne2[1]=1;ne1[n]=n;
		for(int i=2;i<=n;i++){
			ne2[i]=0;
			if(a[i]<a[ne2[i-1]]) ne2[i]=ne2[i-1];
		}
		for(int i=n-1;i>=1;i--){
			ne1[i]=n+1;
			if(a[i]<a[ne1[i+1]]) ne1[i]=ne1[i+1];
		}
		if(c>=15&&c<=17){
			init();
			continue;
		}
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int lt,rt;
			rt=lower_bound(x+1,x+n+1,y)-x;
			lt=rt-1;
			while(r>0){
				while(rt<=n&&b>=a[rt]&&r>=x[rt]-y){
					b+=a[rt];
					r-=x[rt]-y;y=x[rt];
					//cout<<r<<endl;
					rt++;
				}
				if(rt>n||r<x[rt]-y) break;
				else{
					r-=x[rt]-y;
					y=x[rt];
				}
				while(lt>=1&&b>=a[lt]&&r>=y-x[lt]){
					b+=a[lt];
					r-=y-x[lt];y=x[lt];
					lt--;
				}
				if(lt<1||r<y-x[lt]) break;
				else{
					r-=y-x[lt];
					y=x[lt];
				}
				if(b<a[rt]&&b<a[lt]) break;
			}
			if(q>0) printf("%lld ",b);
			else printf("%lld\n",b);
		}
	}
	return 0;
}
