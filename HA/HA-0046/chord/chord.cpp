#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
#undef int
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#define int long long
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		int m=b-a,ans=5e18;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		for(int i=1;i*i<=m;i++){
			if(m%i==0){
				int p=(a+i-1)/i*i;
				ans=min(ans,p*(p-a+b)/i);
				p=(a+(m/i)-1)/(m/i)*(m/i);
				ans=min(ans,p*(p-a+b)/(m/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
