#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define M 1000000000000000000
ll c, T, a, b, maxn, minn, cha;

ll tf(ll limit){
	ll l = 0, r = M, mid, ans = 0, m, n;
	while(l <= r){
		mid = (l + r) >> 1;
		m = maxn + mid;
		n = minn + mid;
		if(n * limit >= m) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		maxn = max(a, b), minn = min(a, b), cha = maxn - minn;
		if(maxn % minn == 0) cout << maxn << "\n";
		else if (maxn - 1 == minn) cout << 1ll * minn * maxn << "\n";
		else {
			ll limit = maxn / minn;
			if(limit != 1){
				while(1){
					if((limit * cha) % (limit - 1) == 0) break;
					else limit--;
				}
				ll x = tf(limit);
				cout << maxn + x << "\n";
			} else {
				if(maxn % cha == 0 && minn % cha == 0) cout << maxn / cha * minn << "\n";
				else {
					ll s = cha - maxn % cha;
					maxn += s, minn += s;
					cout << maxn / cha * minn << "\n";
				}
			}
		}
	}
	return 0;
}
