#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Fast{
	inline int fastr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-') f = 0;
			c = getchar();
		}
		while (c >= '0' && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return (f ? x : -x);
	}
	char putstk[1005];
	inline void fastw(int x){
		if (x == 0) return putchar('0'),void();
		if (x < 0) x = -x,putchar('-');
		int tp = 0;
		while (x) putstk[++tp] = ((x % 10) ^ 48),x /= 10;
		while (tp) putchar(putstk[tp--]);
	}
}

using namespace Fast;
const int INF = 0x3f3f3f3f3f3f3f3f;
void slove(){
	int a = fastr(),b = fastr();
	if (a < b) swap(a,b);
	if (a == b) return fastw(a),putchar('\n'),void();
	int dif = a - b,ans = INF;
	for (int i = 1;i * i <= dif;i++){
		if (dif % i != 0) continue;
		int s = i,t = dif / i;
		int x = (s - (a % s)) % s,y = (t - (a % t)) % t;
		ans = min(ans,min((a + x) / s * (b + x),(a + y) / t * (b + y)));
	}
	fastw(ans),putchar('\n');
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = fastr(),t = fastr();
	while (t--) slove();
	return 0;
}
