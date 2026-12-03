#include <bits/stdc++.h>
using namespace std;
int T,c,a,b,tmp;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		tmp=b-a;
		if(!tmp||!(b%a)){
			printf("%d\n",b);
			continue;
		}
		ans=(long long)2e18;
		for(int i=1;i*i<=tmp;i++) if(!(tmp%i)){
			int kb=(b/i)*i+(bool)(b%i)*i,ka=a+kb-b;
			ans=min(ans,1ll*ka*kb/__gcd(ka,kb));
			int o=tmp/i;
			kb=(b/o)*o+(bool)(b%o)*o,ka=a+kb-b;
			ans=min(ans,1ll*ka*kb/__gcd(ka,kb));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
