#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
bool zhi;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
	for(int i=1;i<=t;++i){
		scanf("%lld%lld",&a,&b);

		if(a==b){
		printf("%lld",a);
		printf("\n");
		continue;//yes
		}
		if((a>b)&&(a%b==0)){
			printf("%lld",a);
			printf("\n");
			continue;//yes
		}
		if((a<b)&&(b%a==0)){
			printf("%lld",b);
			printf("\n");
			continue;//yes
		}
		if((a-b==1)||(b-a==1)){
			printf("%lld",a*b);
			printf("\n");
			continue;//yes
		}
		if(a>b){
                zhi=0;
			if((a-b)<b){
                ans=a*b;
                zhi=1;
			}
            ans=a*b;
			long long c=a;
			long long d=b;
			while((c%10==0)&&(d%10==0)){
                c/=10;d/=10;ans/=10;
			}
			c=a;
			d=b;

			while(zhi==0){
				if(c%d==0){
				    ans=min(c,ans);
                    break;
				}
				++c;
				++d;
			}
			printf("%lld",ans);
			printf("\n");
			continue;

		}
		if(a<b){
                zhi=0;
			if((b-a)<a){
				ans=a*b;
				zhi=1;
			}
            ans=a*b;
			long long c=a;
			long long d=b;
			while((c%10==0)&&(d%10==0)){
                c/=10;d/=10;ans/=10;
			}

			c=a;
			d=b;
			while(zhi==0){
				if(d%c==0){
                    ans=min(d,ans);
                    break;
				}
				++c;
				++d;
			}
            printf("%lld",ans);
			printf("\n");

		}

	}

	return 0;
}

