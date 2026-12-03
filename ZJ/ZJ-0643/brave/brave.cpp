#include<bits/stdc++.h>
using namespace std;
int n,q,T,c;
long long a[500005],x[500005],b,y,r;
long long find1(long long w){
	long long l=1,r=n,mid,ans;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]>w)r=mid-1;
		else if(x[mid+1]<w)l=mid+1;
		else return mid;
	}
	return l;
}
long long find2(long long w){
	long long l=1,r=n,mid,ans;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]<w)l=mid+1;
		else if(x[mid-1]>w)r=mid-1;
		else return mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]); 
		for(int k=1;k<=q;k++){
			scanf("%lld%lld%lld",&b,&y,&r);
			bool xzzy=false;
			long long ll,rr;
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			else if(y<x[1])ll=0,rr=1;
			else ll=find1(y),rr=find2(y);
			while(1){
				while(b>=a[rr]){
					r-=(x[rr]-y);
					if(r<0){
						xzzy=1;
						break;
					}
					b+=a[rr];
					y=x[rr];
					rr++;
					if(rr>n||r==0){
						xzzy=1;
						break;
					}
				}
				if(xzzy||ll==0){
					printf("%lld ",b);
					break;
				}
				r-=(x[rr]-y);
				if(r<=0){
					printf("%lld ",b);
					break;
				}
				y=x[rr];
				while(b>=a[ll]){
					r-=(y-x[ll]);
					if(r<0){
						xzzy=1;
						break;
					}
					b+=a[ll];
					y=x[ll];
					ll--;
					if(ll<1||r==0){
						xzzy=1;
						break;
					}
				}
				if(xzzy||b<a[rr]){
					printf("%lld ",b);
					break;
				}
				r-=(y-x[ll]);
				if(r<=0){
					printf("%lld ",b);
					break;
				}
				y=x[ll];
			}
		}
		printf("\n");
	}
	return 0;
}
