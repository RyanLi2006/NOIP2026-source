#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		ll ch=b-a;
		if(a<=ch){
			if(ch%a==0){
				printf("%lld\n",b);
				continue;
			}
			if(a*a<=ch){
				ll ans=a*b;
				for(int i=1;i*i<=ch;i++){
					if(ch%i==0){
						if(i<a){
							ans=min(ans,b+(ch/i)-a);
						}
						else{
							ans=min(ans,b+i-a);
						}
					}
				}
				printf("%lld\n",ans);
			}
			else{
				int p=ch/a;
				for(int i=p;i>=1;i--){
					if(ch%i==0){
						printf("%lld\n",b+(ch/i)-a);
						break;
					}
				}
			}
		}
		else{
			if(b%ch==0)printf("%lld\n",a*(b/ch));
			else printf("%lld\n",(a+ch*(b/ch+1)-b)*(b/ch+1));
		}
	}
	return 0;
}

