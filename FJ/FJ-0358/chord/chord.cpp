#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		long long d=a-b;
		if(d==0||a%b==0){
			printf("%lld\n",a);
			continue;
		}else{
			for(int i=2;i*i<=d;i++){
				if(d%i==0){
					long long tpn=d/i;
					if(tpn>=b){
						d/=i;
					}else{
						break;
					}
				}
			}
			if(a%d==0&&b%d==0){
				a/=d,b/=d;
				long long ans=a*b;
				ans*=d;
				printf("%lld\n",ans);
				continue;
			}
			long long tp=(a/d+1)*d;
			long long d2=tp-a;
			b+=d2;
			tp/=d,b/=d;
			long long ans=tp*b;
			ans*=d;
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}

