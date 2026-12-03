#include<bits/stdc++.h>
using namespace std;
long long c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		long long a,b,k;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		k=b-a;
		long long ans=1e18;
		if(k==0)ans=a;
		for(int i=1;i<=sqrt(k);i++){
			if(k%i!=0)continue;
			int j=k/i,B;
			if(b%j==0)B=b/j;
			else B=b/j+1;
			ans=min(ans,(long long)B*j*(B-i));
			if(b%i==0)B=b/i;
			else B=b/i+1;
			ans=min(ans,(long long)B*i*(B-j));
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
