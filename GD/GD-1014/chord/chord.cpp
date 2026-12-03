#include <bits/stdc++.h>
using namespace std;
long long a,b,ans=999999999000000000,k;
int c,t;

long long mcd(long long x,long long y){
	return x/__gcd(x,y)*y;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a-b == 0) cout << a;
		else if (a-b == 1) cout << a*b;
		else if (__gcd(a,b) == b) cout << a;
		else if (a > 2*b) {
			ans = 999999999000000000;
			k = 2;
			while (a > k*b){
				if ((a-k*b)%(k-1) == 0) ans = min(ans,a+(a-k*b)/(k-1));
				k++;
			}
			cout << ans;
		}
		else {
			while (__gcd(a,b) == 1){
				a++;
				b++;
			}
			cout << mcd(a,b);
		}
		cout << endl;
	}
	return 0;
}





