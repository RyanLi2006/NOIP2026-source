#include<bits/stdc++.h>
using namespace std;
int C,T,flag;
long long a,b,x,g;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0) printf("%lld\n",b);
		else{
			if(b-a>a){
				flag=0;g=b-a;
				for(long long i=2;i<=sqrt(b-a);i++){
					if(i>=a&&(b-a)%i==0){
						g=min(g,i);
						//printf("%lld\n",i+b-a);
						flag=1;
						//break;
					}
					else if((b-a)/i>=a&&(b-a)%i==0){
						g=min(g,(b-a)/i);
						flag=1;
					}
				}if(flag==0){
					printf("%lld\n",(long long)2*(b-a));
				}
				else printf("%lld\n",g+b-a);
			}
			else{
				if(a%(b-a)==0) printf("%lld\n",a/(b-a)*b);
				else{
					long long c=a-a%(b-a)+b-a;
					x=c-a;
					printf("%lld\n",c/(b-a)*(b+x));
				}
				
			}
		}
	}
	return 0;
}
