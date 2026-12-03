#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

int c,t;
ull a,b,gcd,ans,delta;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	
	for(;t>0;t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		delta=b-a;
		if(a==b)
		{
			cout << a << "\n";
			continue;
		}
		for(ull A=a;(A-a)<=delta;A++){
			gcd=__gcd(A,A+delta);
			if(delta%gcd==0 and (delta%A==0 or A%delta==0)) {
				ans=(A)*(A+delta)/gcd;
				break;
			}
		}
		cout << ans << "\n";
	}
}
