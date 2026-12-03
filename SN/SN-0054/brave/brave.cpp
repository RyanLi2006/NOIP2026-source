#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b[N],y[N],re[N];
int suml[N],sumr[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&re[i]);
		if(c==1||c==2||c==4||c==5||c==6){
			for(int i=1;i<=q;i++){
				int failure=0,d=1,step=re[i],ab=b[i],last=0;
				int l=1,r=n+1;
				while(l<r){
					int mid=(l+r)/2;
					if(x[mid]>y[i]) r=mid;
					else l=mid+1;
				}
				int pos=y[i];
				l--;
//				printf("(%lld %lld)",l,r);
				while(step>=0){
					if(d==1){
						if(r==n+1){
							last=0;
							break;
						}
						step-=abs(x[r]-pos);
						pos=x[r];
						if(ab>=a[r]){
							ab+=a[r];
							last=a[r];
							failure=0;
							r++;
						}else{
							d=0;
							last=0;
							failure++;
						}
					}else{
						if(l==0){
							last=0;
							break;
						}
						step-=abs(x[l]-pos);
						pos=x[l];
						if(ab>=a[l]){
							ab+=a[l];
							last=a[l];
							failure=0;
							l--;
						}else{
							d=1;
							last=0;
							failure++;
						}
					}
					if(failure==2){
						last=0;
						break;
					}
				}
				ab-=last;
				printf("%lld ",ab);
			}
		}else if(c==0||c==3||c==10||c==11||c==12){
			for(int i=1;i<=n;i++) suml[i]=suml[i-1]+a[i];
			for(int i=n;i>=1;i--) sumr[i]=sumr[i+1]+a[i];
			for(int i=1;i<=q;i++){
				int failure=0,d=1,step=re[i],ab=b[i],last=0;
				int l=1,r=n+1;
				while(l<r){
					int mid=(l+r)/2;
					if(x[mid]>y[i]) r=mid;
					else l=mid+1;
				}
				int pos=y[i],p=l-1;
				l--;
//				printf("(%lld %lld)",l,r);
				while(step>=0){
					if(ab>=30){
						last=0;
						break;
					}
					if(d==1){
						if(r==n+1){
							last=0;
							break;
						}
						step-=abs(x[r]-pos);
						pos=x[r];
						p=r;
						if(ab>=a[r]){
							ab+=a[r];
							last=a[r];
							failure=0;
							r++;
						}else{
							d=0;
							last=0;
							failure++;
						}
					}else{
						if(l==0){
							last=0;
							break;
						}
						step-=abs(x[l]-pos);
						pos=x[l];
						p=l;
						if(ab>=a[l]){
							ab+=a[l];
							last=a[l];
							failure=0;
							l--;
						}else{
							d=1;
							last=0;
							failure++;
						}
					}
					if(failure==2){
						last=0;
						break;
					}
				}
				ab-=last;
				if(ab>=30){
					if(d==1){
						int l=1,r=n;
						while(l<r){
							int mid=(l+r)/2;
							if(x[mid]<pos) l=mid+1;
							else if(x[mid]-pos<=step) l=mid+1;
							else r=mid;
						}
						ab+=max(0*1LL,suml[r]-suml[p]);
					}else{
						int l=1,r=n;
						while(l<r){
							int mid=(l+r)/2;
							if(x[mid]>pos) r=mid;
							else if(pos-x[mid]<=step) r=mid;
							else l=mid+1;
						}
						ab+=max(0*1LL,sumr[l]-sumr[p]);
					}
				}
				
				printf("%lld ",ab);
			}
		}else if(c==15||c==16||c==17){
			
		}else{
			
		}
		printf("\n");
	}
	return 0;
}
