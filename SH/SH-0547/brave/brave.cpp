#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],zh[500005],ni[500005],s[500005],b,y,rr;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		s[0]=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		if(c>=15&&c<=17){
			ni[1]=a[1];
			for(int i=2;i<=n;i++){
				ni[i]=max(ni[i-1],a[i]-s[i-1]);
			}
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&rr);
				long long k=y+rr,l=0,r=n;
				while(r>l+1){
					long long mid=(l+r)>>1;
					if(x[mid]>k){
						r=mid;
					}else{
						l=mid;
					}
				}
				long long l1=0,r1=n;
				while(r1>l1+1){
					long long mid=(l1+r1)>>1;
					if(ni[mid]>b){
						r1=mid;
					}else{
						l1=mid;
					}
				}		
				cout<<b+s[min(l,l1)]<<" ";	
			}
			cout<<'\n';
			continue;
		}
		int last=1;
		zh[1]=0;
		for(int i=2;i<=n;i++){
			if(a[i]<a[i-1]){
				zh[i]=i-1;
			}else{
				zh[i]=last;
				last=i;
			}

		}
		last=n;
		ni[n]=n+1;
		for(int i=n-1;i>=1;i--){
			if(a[i]<a[i+1]){
				ni[i]=i+1;
			}else{
				ni[i]=last;
				last=i;
			}
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&rr);
			long long l=1,r=n;
			while(r>l+1){
				long long mid=(l+r)>>1;
				if(x[mid]>y) r=mid;
				else{
					l=mid;
				}
			}
			if(y<x[1]){
				l=0,r=1;
			}
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			bool d=1;
			while(true){
				if(d){
					if(r>n||x[r]-y>rr){
						break;
					}
					rr-=x[r]-y;
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						if(x[ni[r]]-y<=rr){
							b+=s[ni[r]-1]-s[r];
							r=ni[r];
						}else r++;
					}else{
						d=0;
						if(b<a[l]||l==0) break;
					}
				}else{
					if(l<1||y-x[l]>rr){
						break;
					}
					rr-=y-x[l];
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						if(y-x[zh[l]]<=rr){
							b+=s[l-1]-s[zh[l]];
							l=zh[l];
						}else l--;
					}else{
						d=1;
						if(b<a[r]) break;
					}					
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	} 

	return 0;
}


