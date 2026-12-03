#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,ans;
void clean(){
	a=0;b=0;ans=0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		clean();
		scanf("%lld%lld",&a,&b);
		int cha,mi,ma;
		if(a>b){
			ma=a;mi=b;cha=a-b;
		}
		else{
			ma=b;mi=a;cha=b-a;
		}
		if(cha==0){
			printf("%lld\n",a);
			continue;
		}
		if(ma/mi<2){
			if(mi%cha==0){
				ans=(mi/cha)*(mi/cha+1)*cha;
				printf("%lld\n",ans);
				continue;
			}
			else{
				ans=(mi/cha+1)*(mi/cha+2)*cha;
				printf("%lld\n",ans);
				continue;
			}
		}
		else{
			if(ma%mi==0){
				printf("%lld\n",ma);
				continue;
			}
			else{
				for(int i=ma/mi;i>=2;i--){
					if((ma-mi*i)%(i-1)==0){
						ans=ma+(ma-mi*i)/(i-1);
						break;
					}
				}
				printf("%lld\n",ans);
				continue;
			}
		}
	}
	return 0;
}
