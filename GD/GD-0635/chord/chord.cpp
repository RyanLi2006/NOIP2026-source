#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(C>=10&&C<=12){
			printf("%lld\n",a*b);
			continue;
		}
		int tmp = b-a,ans = a*b;
		if(a%tmp==0){
			printf("%lld\n",a/tmp*b);
			continue;
		}
		ans = min(ans,(a/tmp+1)*(b/tmp+1)*tmp);
		if(C>=16&&C<=18){
			printf("%lld\n",ans);
			continue;
		}
		if(C<=9||(C>=13&&C<=15)){
			for(int i = 1;i<=tmp;i++)
				if(tmp%i==0){
					if(a%i==0)
						ans = min(ans,a*b/i);
					else
						ans = min(ans,(a/i+1)*(b/i+1)*i); 
				}
			printf("%lld\n",ans);
			continue;
		}
		if(tmp>a){
			if(a*a<tmp){
				for(int i = a;i*i<=tmp;i++)
					if(tmp%i==0)
						ans = min(ans,1*(b/i+1)*i);
			}
			else{
				for(int i = 1;i*a<=tmp;i++)
					if(tmp%i==0){
						int nw = tmp/i;
						ans = min(ans,(a/nw+1)*(b/nw+1)*nw);
					}
			}
			printf("%lld\n",ans);
			continue;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
13 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
