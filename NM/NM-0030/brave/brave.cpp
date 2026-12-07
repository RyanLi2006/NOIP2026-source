#include <bits/stdc++.h>
using namespace std;
int c, T;
int n, q, a[500005], x[500005];
int b[500005], y[500005], r[500005];
int d, pos, t, k, num;
bool f[500005];

bool rmove(){
	while (pos + 1 <= n && t >= x[pos + 1] - x[pos] && k >= a[pos + 1]){
		if (f[pos + 1]) pos++;
		else num++, t -= x[pos + 1] - x[pos], k += a[pos + 1], f[pos + 1] = 1, pos++;
	}
	if (t < x[pos + 1] - x[pos]){
		d ^= 1;
		return 1;
	}
	return 0;
}

bool lmove(){
	while (pos - 1 >= 1 && t >= x[pos] - x[pos - 1] && k >= a[pos - 1]){
		if (f[pos - 1]) pos++;
		else num++, t -= x[pos] - x[pos - 1], k += a[pos - 1], f[pos - 1] = 1, pos--;
	}
	if (t < x[pos] - x[pos - 1]){
		d ^= 1;
		return 1;
	}
	return 0;
}

//
void solve1(){
	for (int i = 1; i <= q; i++){
		memset(f, 0, sizeof(f));
		num = 0, d = 0, pos = upper_bound(x + 1, x + n + 1, y[i]) - x, t = r[i], k = b[i];
		if (y[i] < x[n] && t >= x[pos] - y[i] && k >= a[pos]) t -= x[pos] - y[i], k += a[pos], f[pos] = 1, num++;
		else if (y[i] < x[n] && t >= x[pos] - y[i] && y[i] > x[1] && t >= y[i] - x[pos - 1] && k >= a[pos - 1]) d = 1, t -= y[i] - x[pos - 1], k += a[pos - 1], f[pos - 1] = 1, num++, pos--;
		else{
			cout << k << ' ';
			continue;
		}

		while (num < n && ((pos + 1 <= n && t >= x[pos + 1] - x[pos] && k >= a[pos + 1]) || (pos - 1 >= 1 && t >= x[pos] - x[pos - 1] && k >= a[pos - 1]))){
			if (d == 0){
				if (rmove()) continue;
			}
			else{
				if (lmove()) continue;
			}
			break;
		}
		cout << k << ' ';
	}
	cout << '\n';
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> T;
    while (T--){
    	memset(a, 0, sizeof(a));
    	memset(x, 0, sizeof(x));
    	memset(b, 0, sizeof(b));
    	memset(y, 0, sizeof(y));
    	memset(r, 0, sizeof(r));
    	cin >> n >> q; // 怪兽数量 挑战次数
		for (int i = 1; i <= n; i++) cin >> a[i]; // 怪兽攻击力
		for (int i = 1; i <= n; i++) cin >> x[i]; // 怪兽坐标
		for (int i = 1; i <= q; i++){
			cin >> b[i] >> y[i] >> r[i]; // 勇者攻击力 坐标 挑战时间
		}
		solve1();
	}
    return 0;
}

