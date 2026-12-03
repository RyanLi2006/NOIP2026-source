#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		int x=abs(b-a);
		if(x<a){
			if(a%x==0){
				int l=__gcd(a,b);
				printf("%lld\n",a*b/l);
			}	
			else{
				int l=a/x+1;
				int r=x*l;
				a=r;
				int ll=r-a;
				b+=ll;
				int lll=__gcd(a,b);
				printf("%lld\n",a*b/lll);
			}
			continue;
		}
		int k=x/a;
		int p=__gcd(x,k);
		x/=p;
		printf("%lld\n",b+abs(x-a));
	}
	return 0;
}
