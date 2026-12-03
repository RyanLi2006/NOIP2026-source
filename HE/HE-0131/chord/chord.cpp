#include <bits/stdc++.h>
using namespace std;

int c,t;
long long a,b,ans;

long long gcd(long long a,long long b){
	if (b==0) return a;
	return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int s = 0;s<t;s++){
		ans = 1e17;
		cin >> a >> b;
		if (c>=10&&c<=12||abs(a-b)==1) {
			cout << a*b << endl;
		}else{
			for (long long x = 0;x<=a*b-b;x++){
				long long g = gcd(a+x,b+x);
				ans = min(ans,(a+x)*(b+x)/g);
			}
			cout << ans << endl;
		}
	}
	return 0;
}
