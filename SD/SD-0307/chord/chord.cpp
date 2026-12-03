#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
template<typename T>
T chkmax(T x,T y){
	if(x >= y)return x;
	return y;
}
template<typename T>
T chkmin(T x,T y){
	if(x <= y)return x;
	return y;
}
template<typename T>
T Abs(T x){
	if(x < 0)return -x;
	return x;
}
template<typename T>
T ksm(T x,i64 y,T p){
	T ans = 1;
	while(y){
		if(y & 1)ans = 1ll * ans * x % p;
		x = 1ll * x * x % p;
		y >>= 1;
	}
	return (ans % p + p) % p;
}
#define int i64
int a,b;
int gcd(int x,int y){
	if(y == 0)return x;
	return gcd(y,x % y);
}
void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << '\n';
		return;
	}
	if(a < b)swap(a,b);
	int ans = a * b / gcd(a,b);
	for(int i = 1; i * i <= (a - b); i++){
		if((a - b) % i == 0){
			if((a - b) / i - b >= 0){
				ans = chkmin(ans,a + (a - b) / i - b);
			}
			if(i - b >= 0){
				ans = chkmin(ans,a + i - b);
			}
		}
	}
	int l = 0,r = 2e9,k = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(mid * (a - b) - b >= 0){
			k = mid;
			r = mid - 1;
		}else{
			l = mid + 1;
		}
	}
	int x = k * (a - b) - b;
	if(k && x >= 0)ans = chkmin(ans,(a + x) * k);
	x = (k - 1) * (a - b) - b;
	if(k > 1 && x >= 0)ans = chkmin(ans,(a + x) * (k - 1));
	x = (k + 1) * (a - b) - b;
	if(k > -1 && x >= 0)ans = chkmin(ans,(a + x) * (k + 1));
	cout << ans << '\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--)solve();
	return 0;
}

