#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t --) {
		int ans = 0x3f3f3f3f3f3f3f3f;
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		if(a - b == 1) {
			cout << a * b << '\n';
			continue;
		}
		if(a % b == 0) {
			cout << a << '\n';
			continue;
		}
		int c = a - b;
		if(c < b) {
			int p = ((a - 1) / c + 1) * c;
			int q = ((b - 1) / c + 1) * c;
			cout << p * q / __gcd(p, q) << '\n';
		}
		else {
			int t = 1;
			for(int i = 2; i * i <= c; ++ i)
				if(c / i >= b && c % i == 0)
					t = i;
			c /= t;
			int p = ((a - 1) / c + 1) * c;
			int q = ((b - 1) / c + 1) * c;
			cout << p * q / __gcd(p, q) << '\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}

/*

Luogu: 1412168
  \   \  /    \  -  /  \
zhe shi ren zuo de ti mu?
 V   \    \   \   V   \        \    -
wo shen zhi cha dian bei T1 chuang fei le
 /   \   V   V  /    \     -  /   /    \  \   \
nan dao wo zhi neng yong chu lei ting da bao li le????

      \   V   V  \  V   /
NOIP yi dian ye bu hao wan (T_T)
 V  \   /
wo yao wan Arcaea Phigros Minecraft babaozhou anqutuwei bluearchive
            -   \
NOI Plus shuo shi
 V   /   \   V    V  \   \  -  \  \    -   /   V   -  V    /
gei ren yi zhong da bao li de yu wang dou mei you de gan jue 

*/
