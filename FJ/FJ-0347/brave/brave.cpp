#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long C,T,n,q,ans[N];
long long a[N],x[N],b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		a[0]=LLONG_MAX;x[0]=LLONG_MIN;
		scanf("%lld%lld",&n,&q);
		a[n+1]=LLONG_MAX;x[n+1]=LLONG_MAX/2;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			int fs=0,tl=0,to=1;
			int ll=1,rr=n+1;
			while(ll<rr){
				int mid=(ll+rr)>>1;
				if(x[mid]>=y)rr=mid;
				else ll=mid+1;
				//cout<<ll<<" lr "<<rr<<endl;
			}
			fs=ll-1;tl=ll;
			//cout<<fs<<"ffffff"<<tl<<endl;
			if((a[fs]<=b&&2*x[tl]-y-x[fs]<=r)||(a[tl]<=b&&x[tl]-y<=r)){
				if(a[tl]<=b&&x[tl]-y<=r){
					b+=a[tl];
					r-=x[tl]-y;
					y=x[tl];
					tl++;
				}else{
					b+=a[fs];
					r-=2*x[tl]-y-x[fs];
					to=0;
					y=x[fs];
					fs--;
				}
				while(((a[fs]<=b&&y-x[fs]<=r)||(a[tl]<=b&&x[tl]-y<=r))&&fs<tl){
					//cout<<"ing"<<b<<" "<<y<<" "<<fs<<" "<<tl<<" "<<to<<endl;
					if(to==1){
						if(x[tl]-y<=r){
							if(a[tl]<=b){
								b+=a[tl];
								r-=x[tl]-y;
								y=x[tl];
								tl++;
							}else{
								to=0;
							}
						}else{
							break;
						}
					}else{
						if(y-x[fs]<=r){
							if(a[fs]<=b){
								b+=a[fs];
								r-=y-x[fs];
								y=x[fs];
								fs--;
							}else{
								to=1;
							}
						}else{
							break;
						}
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
