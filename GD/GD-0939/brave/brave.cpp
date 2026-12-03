#include<iostream>
using namespace std;
int a[500000];
int x[500000];
int n,q;
int nl,nr;
int bs(int x_){
	int l=0,r=n;
	while(l<r){
		int m=(l+r)/2;
		if(x[m]<x_)l=m+1;
		else r=m;
	}
	return l;
}
int y;
long long b,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=0;i<n;i++)scanf("%d",&a[i]);
		for(int i=0;i<n;i++)scanf("%d",&x[i]);
		while(q--){
			scanf("%lld %d %lld",&b,&y,&r);
			nr=bs(y);//[nl,nr]
			nl=nr-1;
			int bn=nr;
			bool tu=true;
			while(r){
				if(bn<n&&bn>-1){
					if(nl>-1&&nr<n&&b<a[nr]&&b<a[nl]){
						break;
					}
					if(b>=a[bn]){
						r-=abs(x[bn]-y);
						if(r<0){
							r=0;
							continue;
						}
						b+=a[bn];
						y=x[bn];
						if(tu)bn=++nr;
						else bn=--nl;
					}
					else{
						r-=abs(x[bn]-y);
						y=x[bn];
						tu=!tu;
						bn=tu?nr:nl;
					}
				}
				else{
					break;
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
