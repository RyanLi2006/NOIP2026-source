#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
bool pd(int x){
	if(x==1) return 1;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		} 
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		} 
		if(a<b) swap(a,b);
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(pd(a-b)){
			int k=1;
			while(k*(a-b)<b) k++;
			printf("%lld\n",min(a*b,k*(a-b)*(k*(a-b)+a-b)/(a-b)));
			continue;
		}
		int ans=a*b;
		for(int x=1;x<=500000;x++){
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
