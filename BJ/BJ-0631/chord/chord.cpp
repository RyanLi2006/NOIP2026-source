#include <iostream>
using namespace std;

int c,t;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a > b) swap(a,b);
		int l = b - a;
		if(l == 0){
			cout << a << endl;
			continue;
		}
		long long ans = 1ll * a * b;
		for(int i = 1;1ll * i * i <= l; i++){
			if(l % i == 0){
				int na = (a + i - 1) / i * i,nb = (b + i - 1) / i * i;
				ans = min(ans,1ll * na * nb / i);
				int ni = l / i;
				na = (a + ni - 1) / ni * ni,nb = (b + ni - 1) / ni * ni;
				ans = min(ans,1ll * na * nb / ni);
			}
		}
		cout << ans << endl;
	}
	
	return 0;
}