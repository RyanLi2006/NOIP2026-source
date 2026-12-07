#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a, long long b){
	return a*b / __gcd(a, b);
	//__gcd()完全能用，a和b都不超过1e9所以结果也不超int范围 
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	long long a, b, c, t, ans=-1;
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		if (1 <= c && c <= 9){ //1-9：暴力枚举，1000*1000最多就到1e7，时间绰绰有余 
			long long am = a, bm = b;
			ans = 0x3f3f3f3f;
			while (am*bm <= 1000000){
				if (lcm(am, bm) < ans) ans = lcm(am, bm);
				am++; bm++;
			}
		}
		if (10 <= c && c <= 12) ans = a*b; //10-12：不论怎么加都互质，初始就是最小值
		if (13 <= c && c <= 15){ //13-15：谢天谢地abs(a-b)最多就到10000 
			long long am = min(a,b), bm = max(a,b);
			long long diff = bm-am;
			if (diff) { //特判二者相等，说实话可能没用 
				int an = diff; 
				while (an < min(a,b)) an += diff;
				ans = lcm(an, bm+(an-min(a,b)));
				for (int i = 0; i <= diff; i++){
				if (lcm(am, bm) < ans) ans = lcm(am, bm);
					am ++; bm ++;
				}
			}
			else ans = am; 
		}
		if (16 <= c && c <= 18){ //16-18：差值直接是质数的话，连循环判最小都用不着了
			long long am = min(a,b), bm = max(a,b);
			long long diff = bm-am;
			am = diff; 
			while (am < min(a,b)) am += diff;
			ans = lcm(am, bm+(am-min(a,b)));
		}
		cout << ans << endl;
	}
	return 0;
}

