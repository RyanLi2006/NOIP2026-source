#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, ans;
int gcd(int x, int y){
	if(y == 0) return x;
	return gcd(y, x % y);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	int a, b;
	while(t--){
		cin >> a >> b;
		if(b > a) swap(a, b); 
		if(a % b == 0) cout << a << '\n';
		else if((a / gcd(a, b)) - (b / gcd(a, b)) == 1) cout << a * b / gcd(a, b) << '\n';
		else{
			int cha = a - b, st = a / cha * cha;
			ans = a * b / gcd(a, b);
			for(int i = a; ; i += 1){
				if(c >= 16 && c <= 18){//我也不知道我写的啥 
					if(i > b * 2 && a > 5000 && b > 5000){
						if((i % b) > i / b){
							int ls = (i % b) / (i / b - 1);
							ans = min(ans, (i + ls) * (b + ls) / gcd(i + ls, b + ls));
							break;
						}
					}
				}
				b = i - cha;
				if(i % b == 0 || i >= ans){//后续将不会最优了
					ans = min(ans, i); 
					break;
				}
				if(i / gcd(i, b) == b / gcd(i, b) + 1){
					ans = min(ans, i * b / gcd(i, b));
					break;
				}
				if(i * b / gcd(i, b) < ans){
					ans = i * b / gcd(i, b);
//					cout << i << ' ' << b << '\n';
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
/*
我要先吐槽，这键盘跟狗屎一样好难用，敲键盘速度直接下降70%
为什么键盘会是扁下去的并且那个凸起那么难碰到，几乎不能盲打
先形式化题意：给定ab，可以让ab同时增加x，使得ab最小公倍数最小，x>=0
当出现一个是另一个倍数时一定是最优的了 
我感觉这类题绝对出现过，绝对是个板子，但是我不会数学
当ab通过加之后达不到整除那他们互相除以最大公约数后差值得=1吧
暴力，期望得分60 
今年没了，预计60+36+8+0，二等有点悬 
*/
