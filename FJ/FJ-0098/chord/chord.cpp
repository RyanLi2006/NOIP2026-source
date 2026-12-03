#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b)a^=b^=a^=b;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if((a-b)<=b){
			int x=a-b,s=(b+x-1)/x;
			printf("%lld\n",x*s*(s+1));
			continue;
		}
		bool f=0;
		for(int i=b;i<=sqrtl(a-b);i++)
			if((a-b)%i==0){
				f=1;
				printf("%lld\n",i+(a-b));
				break;
			}
		if(f==1)continue;
		for(int i=min((long long)sqrtl(a-b),(a-b)/b);i>=1;i--)
			if((a-b)%i==0){
				int s=(a-b)/i;
				f=1;
				printf("%lld\n",s+(a-b));
				break;
			}
	}
	return 0;
}
