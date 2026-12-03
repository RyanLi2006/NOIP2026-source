#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int gcd(int a,int b){  // a>=b
	if(a<b)
		return gcd(b,a);
	if(a%b==0)
		return b;
	return gcd(b,a%b);
}
int zxgbs(int a,int b){
	return a * b / gcd(a,b);
}
//int primes[N*3],vis[N*3],cnt = 0;
//void init(){
//	vis[1] = 1;
//	for(int i = 2;i <= N;i++){
//		if(!vis[i]){
//			primes[++cnt] = i;
//			for(int j = 2;j * i <= N;j++)
//				vis[j*i] = 1;
//		}
//	}
//	// 9593
//}
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	init();
	cin >> c >> t;
	while(t--){
		int a,b,g,aa,bb;
		cin >> a >> b;
		if(a < b)
			swap(a,b);
		if(a % b == 0){
			cout << a << endl;
			continue;
		}
		g = a - b;
		if(g < b){
			if(b % g == 0)
				bb = b;
			else
				bb = b + g - b % g;
			aa = bb - b + a;
			cout << zxgbs(aa,bb) << endl;
		}
		else{
			if(b * 2 > g){
				bb = g,aa = bb - b + a;
				cout << zxgbs(aa,bb) << endl;
				continue;
			}
			int m = g;
			for(int i = 2;i * i <= g;i++){
				if(g % i != 0)
					continue;
				if(i < b && g / i < b)
					break;
				if(i >= b)
					m = min(m,i);
				if(g / i >= b)
					m = min(m,g/i);
			}
			bb = m,aa = bb - b + a;
			cout << zxgbs(aa,bb) << endl;
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
