#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],f[500005];
int check(int y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]<=y) l=mid;
		else r=mid-1;
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		    scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)
		    scanf("%d",&x[i]);
		while(q--){
			int y,idx;
			long long b,r;
			bool d=1;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y<x[n]){
				if(y<x[1])
					idx=0;
				else
					idx=check(y);
				while(true){
					if(d){
						idx++;
						r-=x[idx]-y;
						y=x[idx];
					}
					else{
						idx--;
						r-=y-x[idx];
						y=x[idx];
					}
					if(r<0 || idx==n+1 || idx==0) break;
					if(b>=a[idx]) b+=a[idx];
					else{
						d=!d;
						if(f[idx]==b) break;
						f[idx]=b;
					}
				}
			}
			printf("%lld ",b);
	    }
	    printf("\n");
	}
	return 0;
}
