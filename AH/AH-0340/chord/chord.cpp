#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,d,len,ans,g,k;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		d=b-a;
		if(!d)printf("%lld\n",a);
		else{
			len=sqrt(d);
			ans=a*b;
			for(int i=1;i<=len;i++)
				if(d%i==0){
					g=i;
					k=(a+g-1)/g;
					ans=min(ans,(k*g+d)*k);
					g=d/i;
					k=(a+g-1)/g;
					ans=min(ans,(k*g+d)*k);
				}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
