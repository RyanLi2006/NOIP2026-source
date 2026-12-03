#include <bits/stdc++.h>
using namespace std;

int c, TAT;
long long Ans, a, b;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&TAT);
	
	while(TAT--){
		scanf("%lld%lld",&a,&b);
		if(a > b) swap(a, b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		int s = b - a;
		Ans = 1e18;
		for(int i=1;i<=sqrt(s);i++){
			if(s % i == 0){
				//cout << i << endl;
				long long d, x;
				d = i;
				if(a % d == 0) x = 0;
				else x = d - a % d;
				//cout << a + x << ' ' << b + x << ' ' << (a + x) / d * (b + x) << endl;
				Ans = min(Ans, (a + x) / d * (b + x));
				d = s / i;
				if(a % d == 0) x = 0;
				else x = d - a % d;
				//cout << a + x << ' ' << b + x << ' ' << (a + x) / d * (b + x) << endl;
				Ans = min(Ans, (a + x) / d * (b + x)); 
			}
		}
		printf("%lld\n",Ans);
	}
	
	return 0;
}
