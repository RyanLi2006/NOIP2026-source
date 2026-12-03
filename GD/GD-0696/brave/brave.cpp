#include<bits/stdc++.h>
using namespace std;
long long n,t,ccc,q,a[50009],x[50009],b,y,w,ll,rr,ma[500009],sum[500009],c;
int fd(){
	int l,r,mid,ll;
	l=1,r=n;
	ll=l;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>y){
			r=mid-1;
		}
		else{
			ll=mid;
			l=mid+1;
		}
	}//cout<<l;
	return ll;
	
}
int fd2(){
	int l,r,mid,ll;
	l=1,r=n;
	ll=l;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>y+w){
			r=mid-1;
		}
		else{
			ll=mid;
			l=mid+1;
		}
	}//cout<<l;
	return ll;
	
}
int fd3(){
	int l,r,mid,ll;
	l=1,r=n;
	ll=l;
	while(l<=r){
		mid=(l+r)/2;
		if(ma[mid]>b){
			r=mid-1;
		}
		else{
			ll=mid;
			l=mid+1;
		}
	}//cout<<l;
	return ll;
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&c); 
	scanf("%lld",&t); 
	if(c<=14){
			while(t--){
			scanf("%lld %lld",&n,&q); 
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]); 
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]); 
			}
			while(q--){
				scanf("%lld",&b); 
				scanf("%lld",&y); 
				scanf("%lld",&w); 
				ll=fd();
				ccc=1;
				rr=ll+1;
				if(y<=x[1]){
					rr=1;
					ll=0;
				}
				while(w!=0){//cout<<b<<" "<<y<<" "<<w<<" "<<c<<endl;
					if(a[rr]>b&&a[ll]>b){
						break;
					}
					if(ccc==1&&rr==n+1){
						w=0;
						break;
					}
					if(ccc==1&&(x[rr]-y)>w){
						w=0;
						break;
					}
					if(ccc==0&&ll==0){
						w=0;
						break;
					}
					if(ccc==0&&(y-x[ll])>w){
						w=0;
						break;
					}
					if(ccc==1){
						if(a[rr]>b){
							w-=x[rr]-y;
							y=x[rr];
							ccc=0;
							continue;
						}
						else{
							
							w-=x[rr]-y;
							y=x[rr];
							b+=a[rr];rr++;
							continue;
						}
					}
					if(ccc==0){
						if(a[ll]>b){
							w-=y-x[ll];
							y=x[ll];
							ccc=1;
							continue;
						}
						else{
							
							w-=y-x[ll];
							y=x[ll];
							b+=a[ll];ll--;
							continue;
						}
					}			
				}
				printf("%lld",b);
				if(q!=0)printf(" ");
			}
			printf("\n");
		}
	}
	else{
		
		while(t--){
			scanf("%lld %lld",&n,&q); 
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				sum[i]=sum[i-1]+a[i]; 
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]); 
			}
			for(int i=1;i<=n;i++){
				ma[i]=max(ma[i-1],a[i]-sum[i-1]);
			}
			while(q--){
				scanf("%lld",&b); 
				scanf("%lld",&y); 
				scanf("%lld",&w); 
				int a11,a22;
				a11=fd2();
				a22=fd3();
				b+=sum[min(a11,a22)];
				printf("%lld",b);
				if(q!=0)printf(" ");
			}
			printf("\n");
		}
	}
	
} 
