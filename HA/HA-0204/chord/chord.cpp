#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,ys[70];
ll zdgys(ll a,ll b){
	while (a % b != 0)
		return zdgys(b,a%b);
	return b;
}
ll zxgbs(ll a,ll b){
	ll zg = zdgys(a,b);
	ll za = a / zg,zb = b / zg;
	return zg*za*zb;
}
//void yinshu(ll n){
//	int pos = 1;
//	for (ll i = 1;i <= sqrt(n);i++){
//		if(n % i == 0)ys[pos] = i;
//		pos++;
//	}
//	int pos1 = pos;
//	for (int i = 1;i < pos;i++){
//		ys[pos1] = n / ys[i];
//		pos1++;
//	}
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		ll maxn = max(a,b),minn = min(a,b);
		int cha = maxn - minn;
		if(cha == 0){
			cout << maxn << "\n";
			continue;
		}
		if (cha == 1){
			cout << maxn * minn << "\n";
			continue;
		} 
		if(maxn % cha == 0){
			cout << zxgbs(maxn,minn) <<"\n";
			continue;
		}
		if(maxn % minn == 0){
			cout << maxn << "\n";
			continue;
		}
		ll p = maxn / cha;
		p = (p + 1) * cha - maxn;
		cout << zxgbs(maxn + p,minn + p);
	}
	return 0;
}
