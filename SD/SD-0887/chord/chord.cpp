#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b)cout << a << "\n";
		else{
			long long ans = 1ll * a * b;
			if(a > b){
				long long x = a;
				a = b;
				b = x;
			}
			long long need = b - a;
			if(a <= need){
				long long cnt = 1e18;
				for(int i = 1; i <= (int)sqrt(need); i ++){
					if(need % i == 0){
						if(i >= a)cnt = min(cnt, i - a);
						if(need / i >= a)cnt = min(cnt, need / i - a);
					}
				}
				cout << min(ans, 1ll * b + cnt) << "\n";
			}
			else{
				long long cnt = (int)((a + need - 1) / need) * need - a;
				cout << min(ans, 1ll * (a + cnt) / need * (b + cnt)) << "\n";
			}
		}
	}
	return 0;
}
