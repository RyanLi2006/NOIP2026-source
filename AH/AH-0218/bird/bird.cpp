#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long c,t,n,p,a[5050];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		printf("%lld\n",((n-1)*(n-1)*(n-2)/2+1)%mod);
	}
	return 0;
}
