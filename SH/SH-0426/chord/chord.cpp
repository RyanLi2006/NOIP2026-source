#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int gcd(int a,int b){
	if(a < b) swap(a,b);
	if(b == 0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a * b / gcd(a,b);
}
int ceildiv(int a,int b){
	if(a % b) return a / b + 1;
	return a / b;
}
int bs(int k,int a){
	int l = 1,r = k;
	while(l < r){
		int mid = l + r + 1>> 1;
		if(k / mid >= a) l = mid;
		else r = mid - 1;
	}
	if(k % r) return 1;
	return r;
}
void trick(){
	int k = b - a;
	int ans;
	if(!k){
		cout << a << "\n";return;
	}
	if(a <= k) ans = k + k / bs(k,a);
	else ans = k * ceildiv(a,k) + k * ceildiv(a,k) * ceildiv(a,k);
	cout << min(ans,lcm(a,b)) << "\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		if((16 <= c && c <= 20) || b > 1000){
			trick();
			continue;
		}
		int ans = 1e18;
		for(int i = 0 ;i <= b - a;i++){
//			if(b < 100) cerr << a + i << " " << b + i << " " <<  lcm(a + i,b + i) << "\n"; 
			ans = min(ans,lcm(a + i,b + i));
		}
		cout << ans << "\n";
	}
	return 0;
}

