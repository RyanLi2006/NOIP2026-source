#include<bits/stdc++.h>
using namespace std;
long long a,b,ca,cb,d,e,f;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&a,&b);
	for(int i=1;i<=b;i++){
		scanf("%lld %lld",&ca,&cb);
		if(ca==cb){
			printf("%lld\n",ca);
			continue;
		}
		if(ca>cb){
			d=ca-cb;
		}
		else{
			d=cb-ca;
		}
		f=LLONG_MAX;
		for(long long j=1;j*j<=d;j++){
			if(d%j==0){
				long long ka=(ca+j-1)/j*j,kb=(cb+j-1)/j*j;
				e=ka*kb/j;
				f=min(e,f);
				ka=(ca+(d/j)-1)/(d/j)*(d/j);
				kb=(cb+(d/j)-1)/(d/j)*(d/j);
				e=ka*kb/(d/j);
				f=min(e,f);
			}
		}
		printf("%lld\n",f);
	}
	return 0;
}
