#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using u32 = unsigned;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	scanf("%*d%d",&t);
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		if(a == b){
			printf("%d\n",a);
			continue;
		}
		if(a < b)swap(a,b);
		int v = a - b;
		ll ans = LLONG_MAX;
		for(int i = 1;i * i <= v;i++)
			if(!(v % i)){
				ll x = i - 1 - (a + i - 1) % i;
				ans = min(ans,(a + x) * (b + x) / i);
				x = v / i - 1 - (a + v / i - 1) % (v / i);
				ans = min(ans,(a + x) * (b + x) / (v / i));
			}
		printf("%lld\n",ans);
	}
}

