#include<bits/stdc++.h>
using namespace std;
long long op,t,n,q,a[500005],b[500005],c,d,e,f[500005],mid,ans,i,j,k;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q),b[n+1]=a[n+1]=0;
		for(i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(i=1;i<=n;i++)scanf("%lld",&b[i]);
		if(15<=op&&op<=17){
			for(i=1;i<=n;i++)f[i]=max(f[i-1],a[i]-a[i-1]),a[i]+=a[i-1];
			while(q--){
				scanf("%lld%lld%lld",&c,&d,&e);
				i=0,j=n+1;
				while(i+1<j){
					mid=(i+j)/2;
					if(b[mid]<=d+e&&c>=f[mid])i=mid;
					else j=mid;
				}
				printf("%lld ",c+a[i]);
			}
			printf("\n");
			continue;
		}
		while(q--){
			scanf("%lld%lld%lld",&c,&d,&e);
			i=0,j=n+1;
			while(i+1<j){
				mid=(i+j)/2;
				if(b[mid]<d)i=mid;
				else j=mid;
			}
			e=e-(b[j]-d),k=0;
			while(e>=0){
				if(a[i]>c&&a[j]>c)break;
				if(k==0&&j>n)break;
				if(k==1&&i<1)break;
				if(k==0){
					if(a[j]>c)k=1,e=e-(b[j]-b[i]);
					else e=e-(b[j+1]-b[j]),c+=a[j],j++;
				}else{
					if(a[i]>c)k=0,e=e-(b[j]-b[i]);
					else e=e-(b[i]-b[i-1]),c+=a[i],i--;
				}
			}
			printf("%lld ",c);
		}
		printf("\n");
	}
	return 0;
}
