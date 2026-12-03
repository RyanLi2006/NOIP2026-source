#include <bits/stdc++.h>//大样例好闪，拜谢大样例。
using namespace std;
#define int long long
#define lcm(x, y) (long long)((__int128)x / __gcd((__int128)x, (__int128)y) * (__int128)y)
int c, t, a, b;
vector<int> cun;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	system("fc 0.out chord6.ans");
//	return 0;
//	freopen("1.in", "r", stdin);
//	freopen("0.out", "w", stdout);
//	cout<<lcm(2700000003, 1899999993);
//	return 0;
	ios :: sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> c >> t;
while(t --){
	cin >> a >> b;
	if(a > b){
		swap(a, b);
	}
	if(b % a == 0){
		cout << b << '\n';
		continue;
	}
	int h = b - a;
	if(h > a){
		for(int i = 1; i * i <= h; i ++){//genhaoV=1e4;
			if(h % i == 0){
				if(i == h / i){
					cun. emplace_back(i);
				}
				else{
					cun. emplace_back(i), cun. emplace_back(h / i);
				}
			}
		}
		sort(cun. begin(), cun. end());
		auto P = lower_bound(cun. begin(), cun. end(), a);
		b = b + * P - a;
		a = * P;
		cout << b << '\n';
		cun. clear();
		continue;
	}
	if(h < a){
		int na = (- a % h + h) % h, nb = (- b % h + h) % h;
		int rui = 0;
		if(na && nb){
			rui = lcm(na, nb);
		}
		else if(! na || ! nb){
			rui = na | nb;
		}
		a += rui, b += rui;
//		int g = __gcd(a, b);
//		cout<<A/a<<' '<<A/b<<'\n';
//		cout<<h*110<<'\n';
//		cout<<a<<' '<<b<<' '<<g<<'\n';
		cout << lcm(a, b) << '\n';
	}
}
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

lcm(a + 1800000002, b + 1800000002) == 10999998900.
    2,700,000,003    1,899,999,993
*/
//一首听完充满了感动与力量的歌曲：《仮死化》;
