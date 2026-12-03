#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int c, T, n, q;
long long a[N], x[N], sum[N], d[N];
void Solve1(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++)cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	while(q--){
		long long b, t, pos;
		cin >> b >> pos >> t;
		int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1;
		int tag = 0, op = 0;
		while(b < 30){
			if(tag >= 2){op = -1; break;}
			if(!op){
				if(r > n){op = -1; break;}
				if(a[r] <= b){
					tag = 0;
					if(x[r] - pos <= t)b += a[r], t -= (x[r] - pos), pos = x[r], r++;
					else {op = -1; break;}
				}
				else tag++, op = 1 - op, t -= 2 * (x[r] - pos);
			}
			else{
				if(l < 1){op = -1; break;}
				if(a[l] <= b){
					tag = 0;
					if(pos - x[l] <= t)b += a[l], t -= (pos - x[l]), pos = x[l], l--;
					else {op = -1; break;}
				}
				else tag++, op = 1 - op, t -= 2 * (pos - x[l]);
			}
		}
		if(op == 0){
			int L = r, R = n + 1;
			while(L < R){
				int mid = L + R >> 1;
				if(x[mid] - pos > t)R = mid;
				else L = mid + 1;
			}
			b += sum[L - 1] - sum[r - 1];
		}
		if(op == 1){
			int L = 1, R = l + 1;
			while(L < R){
				int mid = L + R >> 1;
				if(pos - x[mid] > t)L = mid + 1;
				else R = mid;
			}
			b += sum[l] - sum[L - 1];
		}
		if(q)cout << b << " ";
		else cout << b << endl;
	}
	return void();
}
void Solve2(){
	cin >> n >> q; x[n + 1] = 1e18;
	for(int i = 1; i <= n; i++)cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	for(int i = 1; i <= n; i++)d[i] = a[i] - sum[i - 1];
	for(int i = 1; i <= n; i++)d[i] = max(d[i], d[i - 1]);
	while(q--){
		long long b, pos, t;
		cin >> b >> pos >> t;
		int lst = lower_bound(x + 1, x + n + 1, pos + t) - x;
		while(lst && pos + t < x[lst])lst--;
		int l = 1, r = lst + 1;
		while(l < r){
			int mid = l + r >> 1;
			if(d[mid] > b)r = mid;
			else l = mid + 1;
		}
		if(q)cout << b + sum[l - 1] << " ";
		else cout << b + sum[l - 1] << endl;
	}
};
void Solve3(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	while(q--){
		long long b, t, pos;
		cin >> b >> pos >> t;
		int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1;
		int tag = 0, op = 0;
		while(1){
			if(tag >= 2)break;
			if(!op){
				if(r > n)break;
				if(a[r] <= b){
					tag = 0;
					if(x[r] - pos <= t)b += a[r], t -= (x[r] - pos), pos = x[r], r++;
					else break;
				}
				else tag++, op = 1 - op, t -= 2 * (x[r] - pos);
			}
			else{
				if(l < 1)break;
				if(a[l] <= b){
					tag = 0;
					if(pos - x[l] <= t)b += a[l], t -= (pos - x[l]), pos = x[l], l--;
					else break;
				}
				else tag++, op = 1 - op, t -= 2 * (pos - x[l]);
			}
		}
		if(q)cout << b << " ";
		else cout << b << endl;
	}
	return void();
};
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	cin >> c >> T;
	while(T--){
		if(10 <= c && c <= 12)Solve1();
		else if(15 <= c && c <= 17)Solve2();
		else Solve3();
	}
	return 0;
} 