#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 0x3f3f3f3f3f3f3f3f;
int test_id, n, q, a[500005], x[500005], st[20][500005], stst[20][500005], lg[500005], sum[500005], sumsum[2000005];
inline int query(int &l, int &r){
	int len = r - l + 1;
	return max(st[lg[len]][l], st[lg[len]][r - (1LL << lg[len]) + 1]) + sum[l - 1];
}
inline int query2(int &l, int &r){
	int len = r - l + 1;
	return max(stst[lg[len]][l], stst[lg[len]][r - (1LL << lg[len]) + 1]) + sumsum[r + 1];
}
inline void init(){
	for(register int i = 1; i <= n; i ++){
		st[0][i] = a[i] - sum[i - 1];
		stst[0][i] = a[i] - sumsum[i + 1];
		for(register int j = 1; j < 20; j ++){
			st[j][i] = stst[j][i] = -inf;
		}
	}
	for(register int i = 1; i < 20; i ++){
		for(register int j = 1; j <= n; j ++){
			if(j + (1LL << (i - 1)) <= n) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1LL << (i - 1))]);
			else st[i][j] = st[i - 1][j];
			if(j + (1LL << (i - 1)) <= n) stst[i][j] = max(stst[i - 1][j], stst[i - 1][j + (1LL << (i - 1))]);
			else stst[i][j] = stst[i - 1][j];
		}
	}
}
inline int query(int b, int pos, int tim){
	if(pos > x[n]) return b;
	int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1, op = 1, cant = 0;
	while(tim > 0 && cant != 2){
		if(op == 1){
			if(r == n + 1 || tim < x[r] - pos) return b;
			if(b < a[r]){tim -= x[r] - pos; pos = x[r]; op = -1, cant ++; continue;}
			int L = r, R = n + 1;
			while(L + 1 != R){
				int mid = (L + R) >> 1;
				if(tim >= x[mid] - pos && b >= query(r, mid)) L = mid;
				else R = mid;
			}
			tim -= x[L] - pos; pos = x[L];
			b += sum[L] - sum[r - 1]; r = R; cant = 0;
		}
		else{
			if(l == 0 || tim < pos - x[l]) return b;
			if(b < a[l]){tim -= pos - x[l]; pos = x[l]; op = 1, cant ++; continue;}
			int L = 0, R = l;
			while(L + 1 != R){
				int mid = (L + R) >> 1;
				if(tim >= pos - x[mid] && b >= query2(mid, l)) R = mid;
				else L = mid;
			}
			tim -= pos - x[R]; pos = x[R];
			b += sum[l] - sum[R - 1]; l = L; cant = 0;
		}
	}
	return b;
}
void Solve(int Case){
	cin >> n >> q;
	for(register int i = 1; i <= n; i ++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	} sumsum[n + 1] = 0;
	for(register int i = n; i >= 1; i --){
		sumsum[i] = sumsum[i + 1] + a[i];
	}
	for(register int i = 1; i <= n; i ++){
		cin >> x[i];
	}
	init();
	while(q --){
		int b, pos, r; cin >> b >> pos >> r;
		cout << query(b, pos, r); if(q != 0) cout << " ";
	} cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	for(register int i = 1, j = 0; i <= 500000; (i <<= 1), j ++) lg[i] = j;
	for(register int i = 1; i <= 500000; i ++){
		if(!lg[i]) lg[i] = lg[i - 1];
	}
	int t = 1;
	cin >> test_id >> t;
	for(register int i = 1; i <= t; i ++){
		Solve(i);
	}
	cerr << "\nuse " << clock() << " ms";
	return 0;
}	
/*
brave < brave1.in > brave1.out
fc brave1.out brave1.ans
brave < brave2.in > brave2.out
fc brave2.out brave2.ans
brave < brave3.in > brave3.out
fc brave3.out brave3.ans
brave < brave4.in > brave4.out
fc brave4.out brave4.ans
brave < brave5.in > brave5.out
fc brave5.out brave5.ans
brave < brave6.in > brave6.out
fc brave6.out brave6.ans
brave < brave7.in > brave7.out
fc brave7.out brave7.ans
brave < brave8.in > brave8.out
fc brave8.out brave8.ans
brave < brave9.in > brave9.out
fc brave9.out brave9.ans
brave < brave10.in > brave10.out
fc brave10.out brave10.ans
*/