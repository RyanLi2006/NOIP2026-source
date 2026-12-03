#include <bits/stdc++.h>
int C,T,a,b;
long long as;
void chk(int x) {
	int n=(x-b%x)%x;
	as=std::min(as,1ll*(a+n)*(b+n)/x);
}
signed main(void) {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&C,&T);
	while(T--) {
		scanf("%d %d",&a,&b);
		if(a>b) std::swap(a,b);
		if(a==b) {
			printf("%d\n",a);
			continue;
		}
		as=0x3f3f3f3f3f3f3f3f;
		for(int i=1;1ll*i*i<=(b-a);i++) {
			if((b-a)%i==0) {
				chk(i);
				chk((b-a)/i);
			}
		}
		printf("%lld\n",as);
	}
}