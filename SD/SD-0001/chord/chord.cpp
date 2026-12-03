#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T,c;
ll a,b,d;
ll calc(int i){
	int v = i-a%i;
	if(v==i)v = 0;
	return (a+v)*(b+v)/i;
}
int main(){
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		d = b-a;
		ll ans = 1LL<<60;
		for(int i = 1;i*i<=d;i++){
			if(d%i)continue;
			ans = min(ans,calc(i));
			ans = min(ans,calc(d/i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}

