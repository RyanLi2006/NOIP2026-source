#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,t[10000005],n;
int up(int a,int b){
	return (a + b - 1) / b;
}
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a % b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a < b) swap(a,b);
		int j,ans = a * b / gcd(a,b);
		n = 0;
		for(j = 1;j * j <= a - b;j++) if((a - b) % j == 0 && j * j != (a - b)) t[++n] = j;
		for(j = j - 1;j >= 1;j--) if((a - b) % j == 0) t[++n] = (a - b) / j;
		for(int l = 1,r,i = 1;l <= a * b;l = r + 1){
			r = 1e18;
			if(l <= a) r = min(r,a / (a / l));
			if(l <= b) r = min(r,b / (b / l));
			while(i <= n && t[i] >= l && t[i] <= r){
				ans = min(ans,t[i] * up(a,l) * up(b,l));
				i++;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
//lcm(a + x,b + x) min
//(a + x) * (b + x) / __gcd(a + x,b + x)
//gcd(a + x,b + x) == d;
//ans = (a / d) * (b / d) * d;
