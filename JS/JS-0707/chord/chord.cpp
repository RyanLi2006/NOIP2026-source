#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,n;
int calc(int k){
	int x=(k-a%k)%k;
	return (a+x)*(b+x)/k;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	scanf("%*d%lld",&T);
	while (T--){
		scanf("%lld%lld",&a,&b),n=abs(a-b);
		if (!n){
			printf("%lld\n",a);
			continue;
		}
		int mn=2e18;
		for (int i=1;i*i<=n;++i)
			if (n%i==0) mn=min({mn,calc(i),calc(n/i)});
		printf("%lld\n",mn);
	}
	return 0;
}