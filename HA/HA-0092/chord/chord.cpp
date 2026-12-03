#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll a,b;
ll ans;
ll cnt;
ll gcd(ll a,ll b){
	return __gcd(a,b);
}
ll lca(ll a,ll b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		if(a > b){
			swap(a,b);
		}
		if(b-a == 1){
			printf("%lld\n",(ll)(a*b));
			continue;
		}
		if(b%a == 0){
			printf("%lld\n",b);
			continue;
		}
		cnt = b-a;
		for(int i = 1;;i ++){
			if(cnt*i > a){
				cnt *= i;
				break;
			}
		}
		ans = lca(a,b);
		while(cnt && cnt > a){
			ans = min(ans,lca(cnt,cnt+(b-a)));
			cnt /= 2;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000



*/
//freopen(".in","r",stdin);
//freopen(".out","w",stdout);
