#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
using ll=long long;
const int N=500005;
ll a[N],x[N];
ll prea[N];
ll nxtz[N],nxtf[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;++i){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=n;++i){
			nxtz[i]=i+1;
			nxtf[i]=i-1;
			prea[i]=prea[i-1]+a[i];
		}
		for(int i=n;i>=1;){
			int j=i-1;
			while(j>=1&&a[j]>=a[i]){
				nxtz[j]=x[i];
				--j;
			}
			i=j;
		}
		for(int i=1;i<=n;){
			int j=i+1;
			while(j<=n&&a[j]>=a[i]){
				nxtf[j]=x[i];
				++j;
			}
			i=j;
		}
		while(q--){
			ll b;
			ll y;
			ll r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int j=lower_bound(x+1,x+1+n,y)-x;//ÏÂÒ»Î»
//			printf("*%d\n",j);
			if(j>n){
				printf("%lld ",b);
				continue;
			}
			ll f=1ll;
			bool ff=0;
			ll last=j,llast=1e17;
			for(;j<=n&&j>=1;){//printf("g %lld %lld %lld\n",x[llast],x[last],x[j-f]);
				//printf("*%lld %lld %lld\n",y,x[j],b);
				if(llabs(x[j]-y)>r)break;
				r-=llabs(x[j]-y);
				y=x[j];
				if(a[j]<=b){
					if(f==1ll){
						if(j!=n&&r>=nxtz[j]-x[j]){
							r-=nxtz[j]-x[j];
							b+=prea[j]-prea[j-1];
							y=nxtz[j];
//							printf("*%lld\n",y);
						}else{
							int o=upper_bound(x+1,x+1+n,r+x[j])-x-1;
							//printf("z%d %d %lld %lld\n",o,j,prea[o],prea[j-1]);
							b+=prea[o]-prea[j-1];
							break;
						}
					}else{
						if(j!=1&&r>=x[j]-nxtf[j]){
							r-=x[j]-nxtf[j];
							b+=prea[j]-prea[j-1];
							y=nxtf[j];
//							printf("*%lld\n",y);
						}else{
							int o=lower_bound(x+1,x+1+n,x[j]-r)-x-1;
							//printf("f%d %d %lld %lld\n",o,j,prea[j],prea[o-1]);
							b+=prea[j]-prea[o-1];
							break;
						}							
					}
				}else{
					if(llast==j)break;
					llast=last;
					last=j;
					f=(f==1ll)? -1ll:1ll;
					j=llast;
					if(ff)j-=f;
					ff=1;
//					printf("*\n");
				}
				j+=f;
			}
			printf("%lld ",b);
		}
		printf("\n");//kale
	}
	return 0;
}
