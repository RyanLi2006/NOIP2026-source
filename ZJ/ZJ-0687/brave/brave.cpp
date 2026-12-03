#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n, Q, a[N], pre[N], suf[N], q[N], qq[N], x[N], lg[N], st1[20][N], st2[20][N];
int querymax1(int l, int r){
	int x = lg[r - l + 1];
	return max(st1[x][l], st1[x][r - (1 << x) + 1]);
}
int querymax2(int l, int r){
	int x = lg[r - l + 1];
	return max(st2[x][l], st2[x][r - (1 << x) + 1]);
}
void solve(){
	cin >> n >> Q;
	for(int i = 0; i <= n + 2; ++i)	pre[i] = suf[i] = q[i] = qq[i] = 0;
	for(int i = 1; i <= n; ++i){
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		q[i] = pre[i] - pre[i - 1] * 2;
	}
	for(int i = n; i; i--){
		suf[i] = suf[i + 1] + a[i];
		qq[i] = suf[i] - suf[i + 1] * 2;
	}
	for(int i = 1; i <= n; ++i)	st1[0][i] = q[i], st2[0][i] = qq[i];
	for(int j = 1; j <= lg[n]; ++j){
		for(int i = 1; i + (1 << j) - 1 <= n; ++i){
			st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
		}
	}
	for(int j = 1; j <= lg[n]; ++j){
		for(int i = 1; i + (1 << j) - 1 <= n; ++i){
			st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
		}
	}
	for(int i = 1; i <= n; ++i)	cin >> x[i];
	while(Q--){
		int b, y, t;
		cin >> b >> y >> t;
		int l = 1, r = n, mid, now = -1;
		while(l <= r){
			mid = (l + r) >> 1;
			if(y <= x[mid])	now = mid, r = mid - 1;
			else	l = mid + 1;
		}
		if(now == -1){
			cout << b << ' ';
			continue;
		}
		int nowl = now - 1, nowr = now;
		while(true){
			// cout << nowl << ' ' << nowr << '\n';
			bool flag1 = false, flag2 = false;
			int res1 = n + 1;
			if(nowr > n)	break;
			l = nowr, r = n;
			int cs = b - pre[nowr - 1];
			while(l <= r){
				mid = (l + r) >> 1;
				if(cs < querymax1(nowr, mid))	res1 = mid, r = mid - 1;
				else	l = mid + 1;
			}
			if(nowr == res1)	flag1 = true;
			if((res1 <= n && t >= x[res1] - y) || (res1 == n + 1 && t >= x[n] - y)){
				t -= (x[res1] - y);
				b += pre[res1 - 1] - pre[nowr - 1];
				nowr = res1;
				y = x[res1];
				if(res1 == n + 1)	break;
			}else{
				l = nowr, r = res1 - 1; int res = -1;
				cs = t + y;
				while(l <= r){
					mid = (l + r) >> 1;
					if(cs >= x[mid])	res = mid, l = mid + 1;
					else	r = mid - 1;
				}
				if(res != -1)	b += pre[res] - pre[nowr - 1];
				break;
			}
			// cout << nowl << ' ' << nowr << '\n';
			if(nowl < 1)	break;
			int res2 = 0;
			l = 1, r = nowl; cs = b - suf[nowl + 1];
			while(l <= r){
				mid = (l + r) >> 1;
				// cout << nowl << ' ' << mid << ' ' << b - suf[nowl + 1] << ' ' << querymax2(mid, nowl) << '\n';
				if(cs < querymax2(mid, nowl))	res2 = mid, l = mid + 1;
				else	r = mid - 1;
			}
			if(nowl == res2)	flag2 = true;
			// cout << nowl << ' ' <<res2 << '\n';
			if(flag1 && flag2)	break;
			if((res2 >= 1 && t >= y - x[res2]) || (!res2 && t >= y - x[1])){
				t -= (y - x[res2]);
				b += suf[res2 + 1] - suf[nowl + 1];
				nowl = res2;
				y = x[res2];
				if(res2 == 0)	break;
			}else{
				l = res2 + 1, r = nowl, cs = y - t; int res = -1;
				while(l <= r){
					mid = (l + r) >> 1;
					if(x[mid] >= cs)	res = mid, r = mid - 1;
					else	l = mid + 1;
				}
				if(res != -1)	b += suf[res] - suf[nowl + 1];
				break;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(int i = 2; i < N; ++i)	lg[i] = lg[i / 2] + 1;
	int _, T;
	cin >> _ >> T;
	while(T--)	solve();
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/