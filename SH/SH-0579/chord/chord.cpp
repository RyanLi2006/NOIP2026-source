#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b,k,d,ans=2*1e18;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		k=b-a;
		if(k==0 || b%a==0) printf("%lld\n",b);
		else{
			if(k==1) printf("%lld\n",a*b);
			else{
				if(k>a)
					printf("%lld\n",2*k);
				else
					printf("%lld\n",2*k*(1+((a-1)/k+1))*((a-1)/k+1)/2);
			}
		}
	}
	return 0;
}
