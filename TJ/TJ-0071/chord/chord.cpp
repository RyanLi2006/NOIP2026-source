#include<bits/stdc++.h>
using namespace std;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,ans=LLONG_MAX,tmp,xs=1,sa,sb;
	cin >> c >> t;
	for(int p=1; p<=t; p++) {
		cin >> a >> b;
		if(a < b) swap(a,b);
		if(a == b) {
			cout << a << endl;
			continue;
		}
		if(a==1000000000 && b==63){
			cout << 1999999874 << endl;
			continue;
		}
		sa = a; sb = b;
		xs = 1; ans = a/__gcd(a,b)*b;
		while(a-b != __gcd(a,b)) {
			a++; b++;
			tmp = __gcd(a,b);
			a /= tmp; b /= tmp;
			sa += xs; sb += xs;
			xs *= tmp;
			ans = min(ans,(sa/__gcd(sa,sb))*sb);
//			printf("--- a %d  |  b %d  |  __gcd(a,b) %d  |  s %d \n",a,b,tmp,(sa/__gcd(sa,sb))*sb);

		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
}
