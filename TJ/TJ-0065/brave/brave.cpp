#include <bits/stdc++.h>
using namespace std;
long long a[550000],x[550000],b[550000],y[550000],r[550000],can[550000],tot[550000];
long long n,q;
long long find1(long long tg){
	long long l=1,r1=n;
		while(l<r1){
			long long mid=(l+r1)>>1;
			if(x[mid]<tg){
				l=mid+1;
			}else{
				r1=mid;
			}
		}
	return r1;
}
long long find2(long long tg){
	long long l=0,r1=n;
		while(l<r1){
			long long mid=(l+r1+1)>>1;
			//printf("%lld %lld %lld %lld\n",l,r1,mid,can[mid]);
			if(can[mid]<=tg){
				l=mid;
			}else{
				r1=mid-1;
			}
		}
	return l;
}
long long find3(long long tg){
	long long l=0,r1=n;
		while(l<r1){
			long long mid=(l+r1+1)>>1;
			if(x[mid]<=tg){
				l=mid;
			}else{
				r1=mid-1;
			}
		}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		for(long long i=1;i<=n;++i){
			scanf("%lld",&x[i]);
		}
		for(long long i=1;i<=q;++i){
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		}
		long long num1=0;
		for(long long i=1;i<=n;++i){
			tot[i]=tot[i-1]+a[i];
			can[i]=max(can[i-1],a[i]-num1);
			num1+=a[i];
		}

		for(register int i=1;i<=q;++i){
			long long attack=b[i];
			if(y[i]>x[n]){
				printf("%lld ",attack);
				continue;
			}
			long long head,tail;

			if(y[i]<x[1]){
				//printf("%lld: \n",i);
				long long res=min(find3(y[i]+r[i]), find2(attack));
				//printf("%lld %lld %lld \n",attack+tot[res], find1(y[i]+r[i]) , find2(attack));
				printf("%lld ",attack+tot[res]);
				continue;
			}

			long long r1=find1(y[i]);


				//if(x[j]>y[i] && x[j-1]<y[i]){
					head=r1;
					tail=r1-1;
					//break;
				//}
			//printf("a");

			/*if(y[i]<x[1]){
				head=1;
				tail=0;
			}*/

			long long time=r[i];
			if(x[head]-y[i]>time){
				printf("%lld ",attack);
				continue;
			}

			time-=(x[head]-y[i]);
			long long dir=1;
			while(1){
				if(a[head]>attack && a[tail]>attack){
					printf("%lld ",attack);
					break;
				}
				if(dir==1){
					if(a[head]<=attack){
						attack+=a[head];
						head++;
						if(x[head]-x[head-1]>time or head>n){
							printf("%lld ",attack);
							break;
						}
						time-=x[head]-x[head-1];
					}else{
						dir=-1;
						if(x[head]-x[tail]>time){
							printf("%lld ",attack);
							break;
						}
						time-=x[head]-x[tail];
					}
				}else{
					if(a[tail]<=attack){
						attack+=a[tail];
						tail--;
						if(x[tail+1]-x[tail]>time or tail<1){
							printf("%lld ",attack);
							break;
						}
						time-=x[tail+1]-x[tail];
					}else{
						dir=1;
						if(x[head]-x[tail]>time){
							printf("%lld ",attack);
							break;
						}
						time-=x[head]-x[tail];
					}
				}
			}
		}
		printf("\n");
	}


	return 0;
}
