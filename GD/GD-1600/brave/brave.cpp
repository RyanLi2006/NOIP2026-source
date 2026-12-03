#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,y,tt;
long long a[500005],sum[500005],f1[500005][20],x[500005],b,r,ah,ab,ma,f[500005][20];
int che(long long bb,int p){
	if (x[1]>bb)return -1;
	int l=1,r=n;
	while (l<r){
		int mid=(l+r+1)/2;
		if (x[mid]>bb)r=mid-1;
		if (x[mid]<=bb)l=mid;
		if (x[r]<bb)return r;
	}
	if (p==1)return l;
	else{
		if (x[l]==bb)return l;
		else return l-1;
	}
}
bool check(int po,int mi,int p){
	if (p==1){
	   int t=1;
	   int de=1;
	   for (int i=0;i<=19;i++){
	   	    if (t>=(mi-po+1)){
	   		    de=i-1;
			    break;
		    }
		    t*=2;
	    }
	    if (max(f[po][de],f[mi-(1<<de)+1][de])>b+sum[po-1])return false;
	    else return true;
    }
    else{
    	int t=1;
	    int de=1;
	    for (int i=0;i<=19;i++){
	   	    if (t>=(mi-po+1)){
	   		    de=i-1;
			    break;
		    }
		    t*=2;
	    }
	    if (max(f1[po][de],f1[mi-(1<<de)+1][de])>b+sum[po-1])return false;
	    else return true;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--){
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			f[i][0]=a[i]-sum[i-1];
			sum[i]=a[i]+sum[i-1];
		}
	    for (int i=1;i<=n;i++){
	    	scanf("%lld",&x[i]);
		}
		for (int i=n;i>=1;i--){
			f1[i][0]=a[i]-sum[n]+sum[i-1];
		}
	    for (int j=1;j<19;j++){
	    	for (int i=1;i+(1<<j)<=n;i++){
	    		f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))+1][j-1]);
	    		f1[i][j]=max(f1[i][j-1],f1[i+(1<<(j-1))+1][j-1]);
			}
		}
	    while (q--){
	    	tt=1;
	    	scanf("%lld%d%lld",&b,&y,&r);
	    	ab=che(y,1);
	    	if (ab==-1){
	    		ah=1;
	    		ma=che(y+r,1);
	    		if (a[ah]>b){
	    			printf("%lld ",b);
	    			continue;
				}
	    		int l=1,rr=ma;
	    		while (l<rr){
	    			int mid=(l+rr+1)/2;
	    			if (check(ah,mid,1)){
	    				l=mid;
					}
					else rr=mid-1;
				}
	    		printf("%lld ",b+sum[l]);
				continue;
			}
			if (ab==n){
				printf("%lld ",b);
				continue;
			}
	    	ah=ab+1;
	    	if (a[ah]>b&&r>=2*(x[ah]-y)){
	    		r-=2*(x[ah]-y);
	    		swap(ah,ab);
	    		tt=1-tt;
			}
	    	while (a[ah]<=b&&abs(x[ah]-y)<=r){
	    		int l,rr;
	    		if (tt==1){
	    			ma=min(n,che(y+r,1));
	    			l=ah,rr=ma;
	    		    while (l<rr){
	    			    int mid=(l+rr+1)/2;
	    			    if (check(ah,mid,tt)){
	    			    	l=mid;
					    }
					    else r=mid-1;
				    }
				}
	    		else{
	    			ma=max(1,che(y-r,2));
	    		    l=ma,rr=ah;
	    		    while (l<rr){
	    			    int mid=(l+rr)/2;
	    			    if (check(ah,mid,tt)){
	    			    	rr=mid;
					    }
					    else l=mid+1;
				    }
				} 
	    		b+=abs(sum[l]-sum[ah-1]);
	    		r-=abs(x[l]-y);
	    		y=x[l];
	    		if (l==n)break;
	    		if (tt==1)ah=y+1;
	    		else ah=y-1;
	    		swap(ah,ab);
	    		if (ah>n||ah<1)break;
	    		tt=1-tt;

			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 
