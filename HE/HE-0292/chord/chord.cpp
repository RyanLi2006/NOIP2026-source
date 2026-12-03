#include <bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a,b);
		int d = b-a,ans = a*b;
		for(int i = 1;i*i <= d;i++){
			if(d%i) continue;
			int x = (i-a%i)%i;
			ans = min(ans,lcm(a+x,b+x));
			
			x = (d/i-a%(d/i))%(d/i);
			ans = min(ans,lcm(a+x,b+x));
		}
		cout << ans << "\n";
	}
	
	return 0;
} 
