#include<bits/stdc++.h>
using namespace std;
long long b,y,r;
long long last_l=-1,last_r=-1;
long long x[5100000],a[5100000];
int n,q;
long long beat(long long start,long long step,long long to){
	int st_l=1000000000,st_r=-1;
	int l=1,r=n;
	if(to==1){
		while(l<=r){
			long long mid=(l+r)/2;
			if(x[mid]<=start+step){
				st_r=mid;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		l=1,r=n;
		while(l<=r){
			long long mid=(l+r)/2;
			//cout<<l<<' '<<r<<endl;
			if(x[mid]>=start){
				st_l=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
	}else{
		while(l<=r){
			long long mid=(l+r)/2;
			if(x[mid]<=start){
				st_r=mid;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		l=1,r=n;
		while(l<=r){
			long long mid=(l+r)/2;
			if(x[mid]>=start-step){
				st_l=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
	}
	
	//cout<<st_l<<' '<<st_r<<endl;
	if(to==1){//zheng zhe zou
		for(long long i=st_l;i<=st_r;i++){
			if(a[i]>b){
				last_r=i;
				if(last_l==-1){
					long long cost=x[i]-start;
					if(cost*2<=step){
						return beat(start,step-2*cost,0);
					}else{
						return b;
					}
				}else{
					long long cost=(x[i]-start)+(x[i]-x[last_l]);
					if(cost<=step&&b>=a[last_l]){
						return beat(x[last_l],step-cost,0);
					}else{
						return b;
					}
				}
			}else{
				b+=a[i];
			}
		}
	}else{//dao zhe zou
		for(long long i=st_r;i>=st_l;i--){
			if(a[i]>b){
				last_l=i;
				long long cost=(start-x[i])+(x[last_r]-x[i]);
				if(step>=cost&&b>=a[last_r]){
					return beat(x[last_r],step-cost,1);
				}else{
					return b;
				}
			}else{
				b+=a[i];
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int h=1;h<=q;h++){
			scanf("%lld%lld%lld",&b,&y,&r);
			last_l=last_r=-1;
			printf("%lld ",beat(y,r,1));
		}
		printf("\n");
	}
	return 0;
}
