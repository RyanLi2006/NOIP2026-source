#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII;

const int N = 6e5+10, M = 10010;
LL idl[N], idr[N];
LL posr[N], posl[N], sx[N], sc[N], x[N], c[N];
struct KUAI {
	LL l, r;
} L[M], R[M];

LL n, q, idx = 0;

void deal(LL k, LL p, LL TIM) {
	LL r = lower_bound(x+1, x+n+1, p) - x;
	LL l = lower_bound(x+1, x+n+1, p) - x - 1;
	
	TIM -= x[r] - p;
	p = r;
	
	LL res = 0;
	
	while(TIM >= 0) {
		if(idr[r] == 0) break;
		TIM -= x[r] - x[p];
		p = r;
		
//		cout << l << " " << r << "\n";
//		cout << TIM << " " << sx[r] << "\n";
		bool flag = 1;
		
		while(TIM >= 0 && idr[r] && k >= c[r]) {
			flag = 0;
			LL t = TIM + x[r];
//			cout << t << "\n";
			LL P = lower_bound(x+r, x+R[idr[r]].r, t) - x;
			if(sx[P] > t) --P;
//			cout << P << "\n";
			if(P == R[idr[r]].r) {
				k += sc[R[idr[r]].r] - sc[p-1];
				TIM -= x[R[idr[r]].r + 1] - x[p];
				p = r = R[idr[r]].r + 1;
//				cout << TIM << "\n"; 
				if(r > n) {
					cout << k << " ";
					return ;
				}
			} else {
				k += sc[P] - sc[p-1];
				cout << k << " ";
				return ;
			}
		}
		
//		cout << TIM << " " << k << "\n";
		
		TIM -= x[p] - x[l];
//		cout << TIM << " " << k << "\n";
		p = l;
		
		while(TIM >= 0 && idl[l] && k >= c[l]) {
			flag = 0;
			LL t = x[l] - TIM;
//			cout << t << "\n";
			LL P = lower_bound(x+L[idl[l]].l, x+l, t) - x;
//			cout << P << "\n";
			if(P == L[idl[l]].l) {
				k += sc[p] - sc[L[idl[l]].l-1];
				TIM -= x[p] - x[L[idl[l]].l-1];
				p = l = L[idl[l]].l - 1;
				if(l <= 0) {
					cout << k << " ";
					return ;
				}
			} else {
//				cout << p << "\n";
//				cout << sc[p] << " " << sc[P-1];
				k += sc[p] - sc[P-1];
				cout << k << " ";
				return ;
			}
		}
		if(flag) break;
	}
	cout << k << " ";
}

void solve() {
	cin >> n >> q;
	for(int i=0; i<=2*n; i++) {
		sc[i] = 0;
		sx[i] = 0;
		posl[i] = 0;
		posr[i] = 0;
		idl[i] = 0;
		idr[i] = 0;
		x[i] = 0;
		c[i] = 0;
		R[i].l = R[i].r = 0;
		L[i].l = L[i].r = 0;
	}
	
	idx = 0;
	
	for(int i=1; i<=n; i++) {
		cin >> c[i];
		sc[i] = sc[i-1] + c[i];
//		cout << sc[i] << " ";
	}
	for(int i=1; i<=n; i++) {
		cin >> x[i];
	}
	
	LL lst = 0;
	for(int i=1; i<=n; i++) {
		if(c[i-1] * 2 >= c[i]) {
			posr[i] = posr[i-1] + 1;
			R[idx].r = i;
		} else {
			++idx;
			R[idx].l = i;
			R[idx].r = i;
			posr[i] = 0;
		}
		idr[i] = idx;
	}
	
//	for(int i=1; i<=n; i++) {
//		cout << R[i].k << "\n";
//		for(int j=0; j<R[i].cnt.size(); j++) {
//			cout << R[i].cnt[j] << " ";
//		}
//		cout << R[i].l << " " << R[i].r << "\n";
//		cout << idr[i] << "\n";
//	}
	
	idx = 0;
	lst = n+1;
	for(int i=n; i>=1; i--) {
		if(c[i+1] * 2 >= c[i]) {
			posl[i] = posl[i+1] + 1;
			L[idx].l = i;
		} else {
			++idx;
			L[idx].r = i;
			L[idx].l = i;
			posl[i] = 0;
		}
		idl[i] = idx;
	}
	
//	for(int i=1; i<=n; i++) {
//		cout << idl[i] << " ";
//	}
	
	for(int i=1; i<=q; i++) {
		LL c, p, r;
		cin >> c >> p >> r;
		deal(c, p, r);
	}
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T = 0;
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}

/*
0 1
10 1
100 49 48 1000 46 20 92 201 100 201
1 3 5 7 9 11 13 15 17 19
26 10 15



26 20 4

*/
