#include <iostream>
#include <stdio.h>
#include <algorithm>
#define int long long
#define gc getchar()
using namespace std;
const int N = 5e5+10;
inline int read(){
	int res = 0,s = 1;
	char x = gc;
	while (x < '0' || x > '9'){
		if (x == '-') s = -s;
		x = gc;
	}
	while (x >= '0' && x <= '9'){
		res = res*10 + (x-'0');
		x = gc;
	}
	return res*s;
}
int n,q,a[N] = {},x[N] = {},need[N] = {},sum[N] = {};
int b,y,r,LR[2];
bool flag = 1,lr = 1;
void solve(){
	n = read(); q = read();
	for (int i = 1;i <= n;i++) a[i] = read();
	for (int i = 1;i <= n;i++) x[i] = read();
	x[0] = -1e18-7; x[n + 1] = 1e18+7;
	while (q--){
		b = read(); y = read(); r = read(); lr = 1; flag = 1;
		LR[1] = lower_bound(x+1,x+n+1,y) - x; LR[0] = LR[1]-1;
		while (r){
			r -= abs(x[LR[lr]] - y);
			y = x[LR[lr]];
			if (r < 0) break;
			if (b >= a[LR[lr]]){
				b += a[LR[lr]];
				LR[lr] += lr ? 1 : (-1);
				flag = 1;
			}
			else{
				if (!flag) break;
				flag = 0; lr ^= 1;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
void solveC(){
	n = read(); q = read();
	for (int i = 1;i <= n;i++){
		sum[i] = a[i] = read();
		sum[i] += sum[i-1];
	}
	for (int i = 1;i <= n;i++) x[i] = read();
	x[0] = -1e18-7; x[n + 1] = 1e18+7;
	for (int i = 1;i <= n;i++) need[i] = max(need[i-1],a[i] - sum[i-1]);
	int b,y,r;
	while (q--){
		b = read(); y = read(); r = read();
		int R = upper_bound(x+1,x+n+1,y + r) - x - 1;
		if (R < 1) printf("%lld ",b);
		else{
			int pos = upper_bound(need+1,need+R+1,b) - need;
			printf("%lld ",b + sum[pos-1]);
		}
	}
	printf("\n");
}
void solveB(){
	n = read(); q = read();
	for (int i = 1;i <= n;i++){
		sum[i] = a[i] = read();
		sum[i] += sum[i-1];
	}
	for (int i = 1;i <= n;i++) x[i] = read();
	x[0] = -1e18-7; x[n + 1] = 1e18+7;
	while (q--){
		b = read(); y = read(); r = read(); lr = 1; flag = 1;
		LR[1] = lower_bound(x+1,x+n+1,y) - x; LR[0] = LR[1]-1;
		while (r){
			r -= abs(x[LR[lr]] - y);
			y = x[LR[lr]];
			if (r < 0) break;
			if (b >= a[LR[lr]]){
				b += a[LR[lr]];
				LR[lr] += lr ? 1 : (-1);
				flag = 1;
			}
			else{
				if (!flag) break;
				flag = 0; lr ^= 1;
			}
			if (b >= 30){
				if (lr){
					int pos = upper_bound(x+LR[1],x+n+1,y+r) - x;
					b += sum[pos - 1] - sum[LR[1] - 1];
				}
				else{
					int pos = lower_bound(x+1,x+LR[0]+1,y-r) - x;
					b += sum[LR[0]] - sum[pos - 1];
				}
				break;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read(),t = read();
	if (c == 3 || (c >= 10 && c <= 12)) while (t--) solveB();
	else if (c >= 15 && c <= 17) while (t--) solveC();
	else while (t--) solve();
	return 0;
}
