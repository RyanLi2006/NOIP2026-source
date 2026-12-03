#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600009],x1[600009],bj[600009];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x1[i]);
		for(int i=1;i<=q;i++){
			long long b,y,r,ti=0,wz,fx=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long l1=0,r1=n+1;
			while(l1<r1-1){
				long long mid=(l1+r1)/2;
				if(x1[mid]<=y)l1=mid;
				else r1=mid;
			}
			ti=abs(x1[r1]-y),wz=r1;
			if(wz==n+1){
				printf("%lld ",b);
				continue;
			}
			while(ti<=r){
				if(b>=a[wz]){
					b+=a[wz];
					if(fx==1){
						if(wz==n)break;
						ti+=abs(x1[wz+1]-x1[wz]);
						r1++,wz++;
					}else{
						if(wz==1)break;
						ti+=abs(x1[wz-1]-x1[wz]);
						l1--,wz--;
					}
				}else{
					bj[wz]++;
					if(bj[wz]>3)break;
					fx=(-1)*fx;
					if(fx==1){
						if(r1==n+1)break;
						ti+=abs(x1[wz]-x1[r1]),wz=r1;
					}
					else{
						if(l1==0)break;
						ti+=abs(x1[wz]-x1[l1]),wz=l1;
					}
				}
			}
			for(int i=1;i<=n;i++)bj[i]=0;
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 100000
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/

