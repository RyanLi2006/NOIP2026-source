#include<bits/stdc++.h>
using namespace std;

int c,t,a,b,d;
long long ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--){
		scanf("%d%d",&a,&b);
		if (a==b) {printf("%d\n",a);continue;}
		if (a>b) swap(a,b);
		d=b-a;
		if (d%max(d/a,1)==0) d=d/max(d/a,1);
		ans=1ll*d*((1ll*a+d-1)/d)*((1ll*b+d-1)/d);
		printf("%lld\n",ans);
	}
	return 0;
} 
