#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int gcd(int a,int b){
	while (b){
		int tmp = a;
		a = b;
		b = tmp % b;
	}
	return a;
}
inline int lcm(int a,int b){
	return (a / gcd(a,b)) * b;
}
int p,a,b;
inline int solve1(){//10~12
	return a * b;
}
inline int solve2(){//16~18
	int ans = a * b;
	int xx = ((a + p - 1) / p) * p - a;
	ans = min(ans,((a + xx) / p) * (b + xx));
	return ans;
}
inline int solve3(){//4~9
	int ans = lcm(a,b);
	for (int x = 1;x <= min(200000LL,lcm(b,a));++x){
		ans = min(ans,lcm(a + x,b + x));
	}
	return ans;
}
inline int solve33(){//1~3
	int ans = lcm(a,b);
	for (int x = 1;x <= min(20000LL,lcm(b,a));++x){
		ans = min(ans,lcm(a + x,b + x));
	}
	return ans;
}
inline int solve4(){//13~15
	int ans = lcm(a,b);
	for (int x = 1;x <= min(20000LL,lcm(b,a));++x){
		ans = min(ans,lcm(a + x,b + x));
	}
	return ans;
}
signed main(){
	#ifndef HONGXIAODOU
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	#endif
	int C,T;
	cin >> C >> T;
	while (T--){
		cin >> a >> b;
		//±£Ö¤a >= b
		if (a < b) swap(a,b);
		p = a - b;
		if (p == 0){
			cout << a <<'\n';
			continue;
		}
		if (a == 1 || b == 1){
			cout << max(a,b) << '\n';
			continue;
		}
		if (1 <= C && C <= 3) cout << solve3() << '\n';
		if (4 <= C && C <= 9) cout << solve33() << '\n';
		if (10 <= C && C <= 12) cout << solve1() << '\n';
		if (13 <= C && C <= 15) cout << solve4() << '\n';
		if (16 <= C && C <= 18) cout << solve2() << '\n';
		if (19 <= C && C <= 20) cout << solve4() << '\n';
	}
return 0;
}
