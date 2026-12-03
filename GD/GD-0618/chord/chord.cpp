#include<bits/stdc++.h>
using namespace std;
int c,t;
bool zhishu(int x){
	if(x == 2) return 1;
	for(int i=2;i*i<=x;i++){
		if(x % i == 0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	long long a,b;
	while(t--){
		cin >> a >> b;
		long long cha = max(a,b) - min(a,b);
		if(cha == 0) cout << a << endl;
		else if(cha == 1) cout << a*b << endl;
		else if(zhishu(cha)) cout << 2*cha << endl;
		else if(c<=9){
			long long ans = a*b;
			for(long long i=1;i<=a*b/__gcd(a,b);i++){
				long long t = (a+i)*(b+i)/__gcd(a+i,b+i);
				ans = min(ans, t);
				if(a+i > ans||b+i > ans) break;
			}
			cout << ans << endl;
		}
	}
} 
