#include <bits/stdc++.h>
using namespace std;

int c,T,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		int num=b-a;
		long long ans=1ll*a*b;
		if(num==0){
			printf("%d\n",a);
			continue;
		}
		for(int i=1,x;i*i<=num;i++)
			if(num%i==0){
				x=(i-a%i)%i;
				ans=min(ans,1ll*(a+x)*(b+x)/i);
				x=(num/i-a%(num/i))%(num/i);
				ans=min(ans,1ll*(a+x)*(b+x)/(num/i));
			}
		printf("%lld\n",ans);
	}
	return 0;
}
