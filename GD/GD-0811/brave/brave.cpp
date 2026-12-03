#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int c,t,n,q,a[N],x[N],y;
long long r,b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		int lai=1;
		long long lay=x[1]-1;
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			int i=1,l=1,e=n,di=1;
			if(y==lay)i=lai;
			else{
				if(y>x[1]){
					while(l<=e){
						int mid=(l+e)>>1;
						if(x[mid]>y){
							i=mid;
							e=mid-1;
						}else l=mid+1; 
					}
				}
			}
			long long now=0;
			int la=i-1,ne=i;
			while(now<=r){
				if(b<a[la] && b<a[ne])break;
				now+=abs(x[i]-y);
				if(now>r)break;
				if(b>=a[i]){
					b+=a[i];
					di*=1; 
					if(i==ne)ne++;
					else la--;
				}else di*=-1;
				y=x[i];
				if(di==1)i=ne;
				else i=la;
				if(i>n || i<1)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
