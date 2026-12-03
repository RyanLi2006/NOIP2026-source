#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200005],sum[200005],x[200005],b,y,r,ans,ans1,ans2,k1,k2,flag1,flag2;
int main(){
	freopen ("brave.in","r",stdin);
	freopen ("brave.out","w",stdout);
	scanf ("%lld%lld",&c,&t);
	if (c==18||c==19){
		while (t--){
			scanf ("%lld%lld",&n,&q);
			for (long long i=1;i<=n;i++)
				scanf ("%lld",&a[i]);
			for (long long i=1;i<=n;i++)
				scanf ("%lld",&x[i]);
			scanf ("%lld%lld%lld",&b,&y,&r);
			long long p=lower_bound(x+1,x+n+1,y)-x-1;
			for (long long i=p;i<=n;i++){
				sum[i]=a[i]+sum[i-1];
				a[i]-=sum[i-1];
				if (a[i]<a[i-1])
					a[i]=a[i-1];
			}
			sum[p-1]-=sum[p];
			for (long long i=p-1;i>=1;i--){
				sum[i]=a[i]+sum[i+1];
				a[i]-=sum[i+1];
				if (a[i]<a[i+1])
					a[i]=a[i+1];
			}
			reverse(a+1,a+p);
			reverse(sum+1,sum+p);
			for (long long i=1;i<=p;i++){
				if (i!=1)
					scanf ("%lld%lld%lld",&b,&y,&r);
				while (r>0){
					y+=r;
					ans1=upper_bound(x+p+1,x+n+1,y)-x-p-1,ans2=upper_bound(a+p+1,a+n+1,b)-a-p-1;
					ans=min(ans1,ans2);
					if (sum[ans]>=k1){
						b+=sum[ans];
						k1=a[ans+1];
						y-=r;
						r-=(x[ans]-y);
						y=x[ans];
					}
					else if(sum[ans]<k1)	flag1=1;
					y-=r;
					ans1=upper_bound(x+1,x+p,y)-x,ans2=p-(upper_bound(a+1,a+p,b)-a-1);
					ans=min(ans1,ans2);
					if (sum[ans]>=k2){
						b+=sum[ans];
						k2=a[ans+1];
						y+=r;
						r-=(y-x[ans]);
						y=x[ans];
					}
					else if (sum[ans]<k2)	flag2=1;
					if (flag1==1&&flag2==1)		break;
				}
				printf ("%lld ",b);	
			}
			printf ("\n");
		}
	}
	else{
		while (t--){
			scanf ("%lld%lld",&n,&q);
			for (long long i=1;i<=n;i++){
				scanf ("%lld",&a[i]);
				sum[i]=a[i]+sum[i-1];
				a[i]-=sum[i-1];
				if (a[i]<a[i-1])
					a[i]=a[i-1];
			}
			for (long long i=1;i<=n;i++)
				scanf ("%lld",&x[i]);
			for (long long i=1;i<=q;i++){
				scanf ("%lld%lld%lld",&b,&y,&r);
				y+=r;
				ans1=upper_bound(x+1,x+n+1,y)-x-1;
				ans2=upper_bound(a+1,a+n+1,b)-a-1;
				ans=min(ans1,ans2);
				printf ("%lld ",b+sum[ans]);
			}
			printf ("\n");
		}
	}
	return 0;
}
