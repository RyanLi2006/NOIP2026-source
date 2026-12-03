#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[500005];
long long x[500005];
long long b,y,r;
int finddd(long long m){
	int l=1,rr=n,ans=0;
	while(l<=rr){
		int mid=(l+rr)/2;
		if(x[mid]<=m){
			ans=mid;
			l=mid+1;
		}else{
			rr=mid-1;
		}
	}
	return ans;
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
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			int k=finddd(y)+1;
			long long sum=b;
			int st=k,sv=k-1;
			bool flag=1;
			while(r){
				if(flag){
					if(st>n) break;
					long long last=y;
					for(int i=st;i<=n;i++){
						r=r-(x[i]-last);
						if(r<0) break;
						st=i;
						if(sum>=a[i]){
					        sum+=a[i];
							last=x[i];
							if(st==n){
								st=n+1;
								break;
							}
							
						}else{
							flag=0;
							break;
						}
					}
					if(st==n+1) break;
					r-=x[st]-y;
					if(r<=0) break;
				}else{
					if(sv<1) break;
					long long last=y;
					for(int i=sv;i>=1;i--){
						r=r-(last-x[i]);
						if(r<0) break;
						sv=i;
						if(sum>=a[i]){
							
							sum+=a[i];
							last=x[i];
							if(sv==1){
								sv=0;
								break;
							}
							
						}else{
							flag=1;
							break;
						}
					}
					if(sv==0) break;
					r-=y-x[sv];
					if(r<=0) break;
				}
				if(sum<a[sv] and sum<a[st]) break;
				
			}
			cout<<sum<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
