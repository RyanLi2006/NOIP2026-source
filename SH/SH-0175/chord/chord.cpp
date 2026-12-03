#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int gcd(int aa,int bb){
	if(aa<bb) swap(aa,bb);
	if(bb==0) return aa;
	aa=gcd(bb,aa%bb);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ans=a*b/gcd(b,a);
		if(c<=9){
			for(int i=1;i<=1000;i++){
				ans=min(ans,(b+i)*(a+i)/gcd(b+i,a+i));
			}
			printf("%lld\n",ans);
		}else if(c>=10&&c<=12){
			printf("%lld\n",ans);
		}else if(c>=13&&c<=15){
			for(int i=1;i<=b-a;i++){
				ans=min(ans,(b+i)*(a+i)/gcd(a+i,b-a));
			}
			printf("%lld\n",ans);
		}else if(c>=16&&c<=18){
			if(a>b-a){
				if(a%(b-a)==0){
					printf("%lld\n",ans);
				}else{
					int c=a/(b-a)+1;
					int x=c*(b-a)-a;
					printf("%lld\n",(b+x)*(a+x)/(b-a));
				}			
			}else{
				if(a==1){
					printf("%lld\n",b);
				}else{
					int x=b-a-a;
					printf("%lld\n",(b+x)*(a+x)/(b-a));				
				}
			}
		}else{
			if(a<=b-a){
				int k=(b-a)/a;
				if(k<=100000){
					for(int i=0;i<k;i++){
						if((b-a)%((b-a)/a-i)==0){
							printf("%lld\n",(b-a)/((b-a)/a-i)-a+b);
							break;
						}
					}
				}else{
					int flagg=1;
					for(int i=1;i<=100000;i++){
						if((b+i)%(a+i)==0){
							printf("%lld\n",b);
							flagg=0;
							break;
						}
					}
					if(flagg) printf("%lld\n",ans);
				}
			}else{
				if(b-a==0){
					printf("%lld\n",b);
				}else if(a%(b-a)==0){
					printf("%lld\n",(b-a)*a*b);
				}else printf("%lld\n",(b-a)*(a/(b-a)+1)*(a/(b-a)+2));
			}
		}
	}
	return 0;
}
