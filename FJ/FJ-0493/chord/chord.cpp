#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		long long d=b-a;
		long long ans=a/__gcd(a,b)*b;
		for(int i=1;i*i<=d;i++){
			if(d%i){
				continue;
			}
			ans=min(ans,((a-1)/i+1)*(b+(i-a%i)%i));
			int j=d/i;
			ans=min(ans,((a-1)/j+1)*(b+(j-a%j)%j));
		}
		printf("%lld\n",ans);
	}
}
