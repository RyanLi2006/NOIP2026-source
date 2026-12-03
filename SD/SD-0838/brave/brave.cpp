#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define fir first
#define sec second
const int N = 5e5 + 5, INF = 0x3f3f3f3f3f3f3f3f;

int n, q;
int a[N], p[N];
struct Ask{
	int y, b, t;
	bool operator < (const Ask &b) const{
		return y < b.y;
	}
	int l, r;
	int i;
}ask[N];
int s[N];
int res[N];
int pre[N];
int b[N];
int lg[N];
int st[20][N];
int get(int x, int y){
	if(x > y){x ^= y; y ^= x; x ^= y;}
	int sz = lg[y - x + 1];
	return max(st[sz][x], st[sz][y - (1 << sz) + 1]);
}

signed code(){
	cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i ++){
		cin >> p[i];
	}
	for(int i = 1; i <= q; i ++){
		cin >> ask[i].b >> ask[i].y >> ask[i].t;
		ask[i].l = ask[i].r = ask[i].y;
		ask[i].i = i;
		b[i] = ask[i].b;
	}
	p[n + 1] = INF;
	p[0] = -INF;
	for(int i = 2; i <= n; i ++){
		lg[i] = lg[i >> 1] + 1;
	}
	for(int _ = 0; _ <= 32; _ += 2){
		sort(ask + 1, ask + q + 1);
		int sum = 0;
		for(int i = 1, j = 1; i <= n; i ++){
			int num = a[i] - sum;
			st[0][i] = num;
			while(j <= q && ask[j].y <= p[i]){
				s[j] = sum;
				j ++;
			}
			sum += a[i];
		}
		for(int j = 1; (1 << j) <= n; j ++){
			for(int i = 1; i + (1 << j) - 1 <= n; i ++){
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
			}
		}
		for(int i = 1; i <= q; i ++){
			if(ask[i].t < 0) continue;
			int k = ask[i].b - s[i];
			int l = lower_bound(p, p + n + 2, ask[i].y) - p, r = n, res = n + 1, num = l;
			while(l <= r){
				int mid = l + r >> 1;
				if(get(num, mid) > k){
					res = mid;
					r = mid - 1;
				}else{
					l = mid + 1;
				}
			}
			int x = min(p[res] - ask[i].y, ask[i].t);
			res = min(res, upper_bound(p, p + n + 2, ask[i].y + ask[i].t) - p);
			ask[i].t -= x;
			::res[ask[i].i] += pre[res - 1] - pre[num - 1];
			ask[i].r = ask[i].y + x;
			ask[i].t -= ask[i].r - ask[i].l;
			ask[i].y = ask[i].l;
			ask[i].b += pre[res - 1] - pre[num - 1];
		}
		sort(ask + 1, ask + q + 1);
		sum = 0;
		st[0][n + 1] = 0; st[0][0] = INF;
		for(int i = n, j = q; i > 0; i --){
			int num = a[i] - sum;
			while(j && ask[j].y >= p[i]){
				s[j] = sum;
				j --;
			}
			sum += a[i];
			st[0][i] = num;
		}
		for(int j = 1; (1 << j) <= n; j ++){
			for(int i = 1; i + (1 << j) - 1 <= n; i ++){
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
			}
		}
		for(int i = q; i > 0; i --){
			if(ask[i].t < 0) continue;
			int k = ask[i].b - s[i], l = 1, r = upper_bound(p, p + n + 2, ask[i].y) - p - 1, res = 0, num = r;
			while(l <= r){
				int mid = l + r >> 1;
				if(get(mid, num) > k){
					res = mid;
					l = mid + 1;
				}else{
					r = mid - 1;
				}
			}
			int x = min(ask[i].t, ask[i].y - p[res]);
			res = max(res, lower_bound(p, p + n + 2, ask[i].y - ask[i].t) - p - 1);
			ask[i].t -= x;
			::res[ask[i].i] += pre[num] - pre[res];
			ask[i].l = ask[i].y - x;
			ask[i].t -= ask[i].r - ask[i].l;
			ask[i].y = ask[i].r;
			ask[i].b += pre[num] - pre[res];
		}
	}
	cout << res[1] + b[1];
	res[1] = 0;
	for(int i = 2; i <= q; i ++){
		cout << ' ' << res[i] + b[i];
		res[i] = 0;
	}
	cout << endl;
	return 0;
}

signed main(){
	fst
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		code();
	}
	return 0;
}

