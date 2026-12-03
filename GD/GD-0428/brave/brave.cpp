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
int C,T,n,q,a[500005],x[500005],suma[500005];
int st[500005][20],lg[500005];
int my_max(int a,int b){
	return (a > b ? a : b);
}

bool check(int x,int l,int r){
	int k = lg[r - l + 1];
	int maxx = my_max(st[l][k],st[r - (1LL << k) + 1][k]);
	return (maxx <= x);
}

void qwqqwq(int id){
	if (id == q) putchar('\n');
	else putchar(' ');
}

void slove(){
	n = fastr(),q = fastr();
	suma[0] = 0;
	int maxa = 0;
	for (int i = 1;i <= n;i++){
		a[i] = fastr();
		maxa = my_max(maxa,a[i]);
		suma[i] = suma[i - 1] + a[i];
		st[i][0] = a[i];
	}
	for (int i = 1;i <= n;i++) x[i] = fastr();
	x[0] = -INF,x[n + 1] = INF;
	for (int j = 1;j <= lg[n];j++){
		for (int i = 1;i + (1LL << j) - 1 <= n;i++){
			st[i][j] = my_max(st[i][j - 1],st[i + (1LL << (j - 1))][j - 1]);
		}
	}
	for (int i = 1;i <= q;i++){
		int b = fastr(),y = fastr(),t = fastr();
		if (y > x[n]){
			fastw(b),qwqqwq(i);
			continue;
		}
		int pos = lower_bound(x + 1,x + n + 1,y) - x;
		int uset = x[pos] - y;
		if (uset > t){
			fastw(b),qwqqwq(i);
			continue;
		}
		bool lf = false,rf = false;
		int l,r,dir,ans;
		if (b >= a[pos]){
			l = pos,r = pos,dir = 1,ans = b + a[pos];
		}
		else{ 
			uset += x[pos] - x[pos - 1];
			if (pos == 1 || uset > t){
				fastw(b),qwqqwq(i);
				continue;
			}
			pos--;
			if (b >= a[pos]){
				l = pos,r = pos,dir = 0,ans = b + a[pos];
			}
			else{
				fastw(b),qwqqwq(i);
				continue;
			}
		}
		if (uset >= t){
			fastw(ans),qwqqwq(i);
			continue;
		}
		//cout<<"id = "<<id<<", "<<i<<' '<<b<<' '<<y<<' '<<t<<' '<<pos<<' '<<ans<<' '<<dir<<' '<<uset<<'\n';
		while (1){
			if (lf && rf) break;
			if (ans >= maxa){
				//cout<<"qwq\n";
				if (dir == 1){
					int L = r + 1,R = n;
					while (L <= R){
						int mid = (L + R) >> 1;
						if (x[mid] - x[r] + uset <= t) L = mid + 1;
						else R = mid - 1;
					}
					ans += suma[R] - suma[r];
				}
				else{
					int L = 1,R = l - 1;
					while (L <= R){
						int mid = (L + R) >> 1;
						if (x[l] - x[mid] + uset <= t) R = mid - 1;
						else L = mid + 1;
					}
					ans += suma[l - 1] - suma[L - 1];
				}
				break;
			}
			if (dir == 1){
				if (pos == n) break;
				//cout<<"-> "<<l<<' '<<r<<' '<<pos<<' '<<ans<<' '<<uset<<'\n';
				if (x[r + 1] - x[r] + uset > t) break;
				if (ans < a[r + 1]){
					dir = 0;
					rf = true;
					pos = l;
					uset += x[r + 1] - x[r] + x[r + 1] - x[l];
					if (uset >= t) break;
					continue;
				}
				int L = r + 1,R = n;
				while (L <= R){
					int mid = (L + R) >> 1;
					//cout<<"mid = "<<mid<<'\n';
					bool res = check(ans,r + 1,mid);
					if (res && x[mid] - x[r] + uset <= t) L = mid + 1;
					else R = mid - 1;
				}
				//cout<<"R = "<<R<<'\n';
				lf = rf = false;
				ans += suma[R] - suma[r];
				uset += x[R] - x[r];
				r = R;
				pos = R;
			}
			else{
				if (pos == 1) break;
				//cout<<"<- "<<l<<' '<<r<<' '<<pos<<' '<<ans<<' '<<uset<<'\n';
				if (x[l] - x[l - 1] + uset > t) break;
				if (ans < a[l - 1]){
					dir = 1;
					lf = true;
					pos = r;
					uset += x[l] - x[l - 1] + x[r] - x[l - 1];
					if (uset >= t) break;
					continue;
				}
				int L = 1,R = l - 1;
				while (L <= R){
					int mid = (L + R) >> 1;
					//cout<<"mid = "<<mid<<'\n';
					bool res = check(ans,mid,l - 1);
					if (res && x[l] - x[mid] + uset <= t) R = mid - 1;
					else L = mid + 1;
				}
				//cout<<"L = "<<L<<'\n';
				lf = rf = false;
				ans += suma[l - 1] - suma[L - 1];
				uset += x[l] - x[L];
				l = L;
				pos = L;
			}
		}
		//cout<<"ans = "<<ans<<'\n';
		fastw(ans),qwqqwq(i);
	}
	//putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	lg[0] = -1;
	for (int i = 1;i <= 500000;i++) lg[i] = lg[i >> 1] + 1;
	C = fastr(),T = fastr();
	while (T--) slove();
	return 0;
}
