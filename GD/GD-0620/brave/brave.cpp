#include <bits/stdc++.h>
using namespace std;

long long c, t;
long long n, q;
long long a[500005], x[500005], sum[500005] = {0};
long long cnt_p = 0, col_p[500005], cnt_n = 0, col_n[500005];
struct prr{
	long long l, r;
} rng_p[500005], rng_n[500005];
long long b, y, r;
void wlk(long long des){
	r -= abs(x[des] - y), y = x[des];
}
bool tst = 0;
void slv(){
//	if(tst)
//		cout << b << ' ' << y << ' ' << r << endl;
	int pos_p = lower_bound(x + 1, x + n + 1, y) - x, pos_n = pos_p - 1;
	int dir = 1;
	wlk(pos_p);
	while(r >= 0){
		if(dir == 1){
			if(pos_p > n)
				break;
			while(r >= 0 && pos_p <= n && b >= a[pos_p]){
				long long mx_r = rng_p[col_p[pos_p]].r;
				if(x[mx_r] - y > r){
					long long fn = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					r = -1, b += sum[fn] - sum[pos_p - 1];
					break;
				}
				b += sum[mx_r] - sum[pos_p - 1];
				pos_p = mx_r + 1, wlk(pos_p);
			}
			if(pos_p > n)
				break;
			wlk(pos_n);
		}
		if(dir == -1){
			if(pos_n < 1)
				break;
			while(r >= 0 && pos_n >= 1 && b >= a[pos_n]){
				long long mn_l = rng_n[col_n[pos_n]].l;
				if(y - x[mn_l] > r){
					long long fn = lower_bound(x + 1, x + n + 1, y - r) - x;
					r = -1, b += sum[pos_n] - sum[fn - 1];
					break;
				}
				b += sum[pos_n] - sum[mn_l - 1];
				pos_n = mn_l - 1, wlk(pos_n);
			}
			if(pos_n < 1)
				break;
			wlk(pos_p);
		}
		dir *= -1;
		if(b < a[pos_p] && b < a[pos_n])
			break;
	}
//	cout << b << ' ';
}
void mian(){
	cnt_p = cnt_n = sum[0] = 0;
	cin >> n >> q;
	for(int i = 1;i <= n;i++)
		cin >> a[i];
	for(int i = 1;i <= n;i++)
		cin >> x[i];
		
//	if(tst){
//		cout << n << ' ' << q << endl;
//		for(int i = 1;i <= n;i++)
//			cout << a[i] << ' ';
//		cout << endl;
//		for(int i = 1;i <= n;i++)
//			cout << x[i] << ' ';
//		cout << endl;
//	}
	
	for(int i = 1;i <= n;i++)
		sum[i] = sum[i - 1] + a[i];
	if(c >= 15 && c <= 17){
		int str = 0;
		for(int i = 1;i <= n;i++){
			if(str == 0)
				str = i;
			if(i == n || a[str] + sum[i] - sum[str - 1] < a[i + 1]){
				cnt_p++;
				for(int j = str;j <= i;j++)
					col_p[j] = cnt_p;
				rng_p[cnt_p] = (prr){str, i};
				str = 0;
			}
		}
		str = 0;
		for(int i = n;i >= 1;i--){
			if(str == 0)
				str = i;
			if(i == 1 || a[str] + sum[str] - sum[i - 1] < a[i - 1]){
				cnt_n++;
				for(int j = i;j <= str;j++)
					col_n[j] = cnt_n;
				rng_n[cnt_n] = (prr){i, str};
				str = 0;
			}
		}
	}
	else if(c < 15 || c > 19){
		int str = 0;
		for(int i = 1;i <= n;i++){
			if(str == 0)
				str = i;
			if(i == n || a[i] * 2 < a[i + 1]){
				cnt_p++;
				for(int j = str;j <= i;j++)
					col_p[j] = cnt_p;
				rng_p[cnt_p] = (prr){str, i};
				str = 0;
			}
		}
		str = 0;
		for(int i = n;i >= 1;i--){
			if(str == 0)
				str = i;
			if(i == 1 || a[i] * 2 < a[i - 1]){
				cnt_n++;
				for(int j = i;j <= str;j++)
					col_n[j] = cnt_n;
				rng_n[cnt_n] = (prr){i, str};
				str = 0;
			}
		}
	}
	for(int Q = 1;Q <= q;Q++){
		cin >> b >> y >> r;
		if((c == 18 || c == 19) && Q == 1){
			int pos_p = lower_bound(x + 1, x + n + 1, y) - x, pos_n = pos_p - 1;
			int str = 0;
			for(int i = 1;i <= pos_n;i++){
				if(str == 0)
					str = i;
				if(i == pos_n || a[str] + sum[i] - sum[str - 1] < a[i + 1]){
					cnt_p++;
					for(int j = str;j <= i;j++)
						col_p[j] = cnt_p;
					rng_p[cnt_p] = (prr){str, i};
					str = 0;
				}
			}
			str = 0;
			for(int i = pos_p;i <= n;i++){
				if(str == 0)
					str = i;
				if(i == n || a[str] + sum[i] - sum[str - 1] < a[i + 1]){
					cnt_p++;
					for(int j = str;j <= i;j++)
						col_p[j] = cnt_p;
					rng_p[cnt_p] = (prr){str, i};
					str = 0;
				}
			}
			str = 0;
			for(int i = n;i >= pos_p;i--){
				if(str == 0)
					str = i;
				if(i == pos_p || a[str] + sum[str] - sum[i - 1] < a[i - 1]){
					cnt_n++;
					for(int j = i;j <= str;j++)
						col_n[j] = cnt_n;
					rng_n[cnt_n] = (prr){i, str};
					str = 0;
				}
			}
			for(int i = pos_n;i >= 1;i--){
				if(str == 0)
					str = i;
				if(i == 1 || a[str] + sum[str] - sum[i - 1] < a[i - 1]){
					cnt_n++;
					for(int j = i;j <= str;j++)
						col_n[j] = cnt_n;
					rng_n[cnt_n] = (prr){i, str};
					str = 0;
				}
			}
		}
		slv();
		cout << b;
		if(Q < q)
			cout << ' ';
	}
	cout << endl;
	return ;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for(int T = 1;T <= t;T++){
//		if(T == 90621)
//			tst = 1;
		mian();
//		tst = 0;
	}
	return 0;
}
