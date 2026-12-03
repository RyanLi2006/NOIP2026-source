/*

*/
#include<bits/stdc++.h>
using namespace std;
#define fo(i, a, b) for(int i = (a); i <= (b); i++)
#define ro(i, a, b) for(int i = (a); i >= (b); i--)
#define int long long

const int N = 5e5 + 5;


int n, q;
int a[N], x[N];

void baoli() {
	cin >> n >> q;
	fo(i, 1, n) cin >> a[i];
	fo(i, 1, n) cin >> x[i];
	
	fo(i, 1, q) {
		int b, y, r;
		cin >> b >> y >> r;
		
		int cnt1 = lower_bound(x + 1, x + 1 + n, y) - x;
		int cnt0 = cnt1 - 1;
		
		int face = 1; // 0 left 1 right
		int fail = 0;
		while(fail < 2 && r) {
			
			if(face == 1) {
				if(cnt1 > n) break;
				if(x[cnt1] - y > r) break;
				r -= x[cnt1] - y;
				y = x[cnt1];
				if(b >= a[cnt1]) {
					fail = 0;
					b += a[cnt1];
					cnt1++;
				}
				else {
					fail++;
					face = 0;
				}
			}
			
			else { // face = 0
				if(cnt0 < 1) break;
				if(y - x[cnt0] > r) break;
				r -= y - x[cnt0];
				y = x[cnt0];
				if(b >= a[cnt0]) {
					fail = 0;
					b += a[cnt0];
					cnt0--;
				}
				else fail++, face = 1;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}



int sum[N];
void B() {
	cin >> n >> q;
	
	fo(i, 1, n) cin >> a[i];
	fo(i, 1, n) cin >> x[i];
	fo(i, 1, n) sum[i] = sum[i - 1] + a[i];
	
	fo(i, 1, q) {
		int b, y, r;
		cin >> b >> y >> r;
		
		int cnt1 = lower_bound(x + 1, x + 1 + n, y) - x;
		int cnt0 = cnt1 - 1;
		
		int face = 1; // 0 left 1 right
		int fail = 0;
		while(fail < 2 && r) {
			if(b >= 30) {
				if(face == 1) {
					if(cnt1 > n) break;
					if(x[cnt1] - y > r) break;
					int mxpos = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
					if(mxpos < cnt1) break;
					b += sum[mxpos] - sum[cnt1 - 1];
				} 
				else {
					if(cnt0 < 1) break;
					if(y - x[cnt0] > r) break;
					int mnpos = lower_bound(x + 1, x + 1 + n, y - r) - x;
					if(mnpos > cnt0) break;
					b += sum[cnt0] - sum[mnpos - 1];
				}
				
				break;
			}
			if(face == 1) {
				if(cnt1 > n) break;
				if(x[cnt1] - y > r) break;
				r -= x[cnt1] - y;
				y = x[cnt1];
				if(b >= a[cnt1]) {
					fail = 0;
					b += a[cnt1];
					cnt1++;
				}
				else {
					fail++;
					face = 0;
				}
			}
			
			else { // face = 0
				if(cnt0 < 1) break;
				if(y - x[cnt0] > r) break;
				r -= y - x[cnt0];
				y = x[cnt0];
				if(b >= a[cnt0]) {
					fail = 0;
					b += a[cnt0];
					cnt0--;
				}
				else fail++, face = 1;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}


int dif[N];
void C() {
	cin >> n >> q;
	fo(i, 1, n) cin >> a[i];
	fo(i, 1, n) cin >> x[i];

	fo(i, 1, n) sum[i] = sum[i - 1] + a[i];
	dif[1] = a[1];
	fo(i, 2, n) dif[i] = a[i] - sum[i - 1];
	fo(i, 2, n) 
		if(dif[i] < dif[i - 1]) dif[i] = dif[i - 1];
	fo(qew, 1, q) {
		int b, y, r;
		cin >> b >> y >> r;
		int mx1 = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
		int mx2 = upper_bound(dif + 1, dif + 1 + n, b) - dif - 1;
		//cout << mx1 << ' ' << mx2 << ' ';
		int mxp = min(mx1, mx2);
		cout << b + sum[mxp] << ' ';
	}
	cout << '\n';
}

signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if(c <= 9){
		while(t--) baoli();
		return 0;
	}
	if(c >= 10 && c <= 12) {
		while(t--) B();
		return 0;
	}
	if(c >= 15 && c <= 17) {
		while(t--) C();
		return 0;
	}
	return 0;
}
/*
0 1
5 1
5 3 1 2 4
8 9 10 12 17
3 11 8



0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
5 2
4 2 5 1 3
2 4 6 9 12

3 -1 100
4 -1 100

*/
