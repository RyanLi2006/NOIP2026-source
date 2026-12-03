#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 1e5 + 5;
int c, t, p[MAXN], cnt;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), t = read();
	while(t --){
		int a = read(), b = read();
		if(a > b)swap(a, b);
		int k = b - a;
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		cnt = 0;
		for(int i = 1;i * i <= k;i ++){
			if(k % i == 0){
				p[++ cnt] = i;
				if(i * i != k)p[++ cnt] = k / i;
			}
		}
		sort(p + 1, p + cnt + 1);
		if(a > k){
			int ans = a * b;
			for(int i = 1;i <= cnt;i ++){
				int h = p[i] - a % p[i];
				if(h == p[i])h = 0;
				ans = min(ans, (a + h) * (b + h) / p[i]);
			}
			printf("%lld\n", ans);
			continue;
		}
		for(int i = 1;i <= cnt;i ++){
			if(p[i] >= a){
				printf("%lld\n", b - a + p[i]);
				break;
			}
		}
	}
	return 0;
}
