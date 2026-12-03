#include<bits/stdc++.h>
#define ll long long
#define inf INT_MAX
using namespace std;
void read(ll &x){
	cin >> x;
	return;
}
ll t, ans, qwq, pwp;
ll gcdd(ll p, ll q){
	return q == 0 ? p : gcdd(q, p % q);
}
ll lcmm(ll p, ll q){
	return p / gcdd(p, q) * q;
}
int main(){
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> t >> t;
	while(t--){
		cin >> qwq >> pwp;
		ans = lcmm(qwq, pwp);
//		cout << gcdd(qwq, pwp) << "?" << lcmm(qwq, pwp) << endl;
		ll awa = abs(qwq - pwp);
		for(int i = 1; i * i <= awa; i++){
			if(awa % i == 0){
				ans = min(ans, lcmm(qwq - qwq % i + i, pwp - pwp % i + i));
//				cout << i << " " << lcmm(qwq - qwq % i + i, pwp - pwp % i + i) << endl;
				if(i * i != awa){
					ll j = awa / i;
					ans = min(ans, lcmm(qwq - qwq % j + j, pwp - pwp % j + j));
//					cout << j << " " << lcmm(qwq - qwq % j + j, pwp - pwp % j + j) << endl;
				}
			}
		}
		cout << ans << endl;
	}
	return (0 - 0);
}
//8:24 开了一瓶魔爪。
//8:29 T1会了。话说好久没考数论了啊？ 
//8:35 鼠标灵敏度好高啊。 
//8:45 大样例过了。不是哥们这个大样例有点水啊，拍一下吧。 
//8:57 原来是我暴力写挂了。 
//9:41 不拍了。 
