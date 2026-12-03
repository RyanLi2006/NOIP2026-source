#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;

const int N=1e6+5;
int c,t,a,b,chu[N];

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		bool flag=false;
		int ans=1e19+1,tot=0;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		int num=b-a;
		for(int i=1;i*i<=num;i++){
			if(num%i==0) chu[++tot]=i;
		}
		for(int i=tot;i>=1;i--){
			chu[++tot]=num/i;
		}
		for(int i=1;i<=tot;i++){
			int cnt=b/chu[i]+(bool)(b%chu[i]);
			int opt=__gcd(cnt*chu[i]-b+a,cnt*chu[i]);
			ans=min(ans,(cnt*chu[i]-b+a)/opt*cnt*chu[i]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}

