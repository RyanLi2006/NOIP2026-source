#include <bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,x;
#define lcm(p,q) (1ll * (p) / __gcd((p),(q)) * (q))
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while (T--){
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a % b == 0){
			cout << a << "\n";
			continue;
		}
		long long t = a - b,k;
		k = ceil(b / double(t)),x = 1e9,t *= k; 
		for (int i = 1;i * i <= t;++i){
			if (t % i == 0){
				if (t / i >= b) x = min(x,t / i - b);
				if (i >= b) x = min(x,i - b);
			}
		}
		cout << lcm((a + x),(b + x)) << "\n";
	}
	return 0;
}
