#include <bits/stdc++.h>
using namespace std;
long long f[220000];

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		//memset(f,0,sizeof f);
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		long long d=b-a;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}

		if(d==1){
			printf("%lld\n",a*b);
			continue;
		}


		if(d>a){
			long long cnt=1;
			f[1]=1;
			for(long long i=2;i*i<=d;++i){
				if(d%i==0){
					cnt++;
					f[cnt]=i;
				}
			}
			for(long long i=2*cnt;i>cnt;--i){
				f[i]=d/f[2*cnt-i+1];
			}

			for(long long i=2*cnt;i>=1;--i){
				if(d/f[i]-a<0)continue;
				//if((d/f[i]-a+b)%(d/f[i])==0){
					printf("%lld\n",d/f[i]-a+b);
					break;
				//}
			}


		}

		if(d==a){
			printf("%lld\n",b);
			continue;
		}

		if(d<a){
			long long ti=a/d;
			for(long long i=a;i<=d*ti+d;++i){
				if(i%d==0){
					printf("%lld\n",i*(i+d)/d);
					break;
				}
			}

		}

	}

	return 0;
}
