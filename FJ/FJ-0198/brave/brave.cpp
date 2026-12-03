#include <bits/stdc++.h> 
#define i64 long long 
using namespace std; 
const i64 INF = 1e18; 
const int N = 5e5 + 5;  
int ID, tim, n, q, lg[N];  
struct T {
	i64 a, x; 
} t[N]; 
set< pair<i64, i64> > s; 
set< pair<i64, i64> > ::iterator it;  
i64 pre[N], st[N][22]; 
void Solve1() {
	s.clear(); 
	for(int i = 1; i <= n; i++) s.insert(make_pair(t[i].x, t[i].a)); 
	for(int rp = 1; rp <= q; rp++) {
		i64 b, y, ti; 
		scanf("%lld %lld %lld", &b, &y, &ti); 
		int op = 1, flg = 0; 
		while(ti > 0) {
			if(op) {
				it = s.lower_bound(make_pair(y, -INF));
				//cerr << (*it).first << endl;  
				if(it == s.end()) {
					ti = 0; 
					break; 
				} 
				i64 cura = (*it).second, curx = (*it).first; 
				ti -= abs(y - curx), y = curx;  
				if(ti < 0) break;  
				if(b < cura) { 
					if(flg == b) break; 
					op = 0; 
					flg = b;  
					y--; 
					ti--; 
				} else {
					b += cura; 
					s.erase(it); 
				}
			} else {
				it = s.lower_bound(make_pair(y, -INF)); 
				if(it == s.begin()) {
					ti = 0; 
					break;      
				} 
				it--; 
				//cerr << (*it).first << endl; 
				i64 cura = (*it).second, curx = (*it).first; 
				ti -= abs(y - curx), y = curx; 
				if(ti < 0) break; 
				if(b < cura) {
					if(flg == b) break; 
					op = 1; 
					flg = b; 
					y++; 
					ti--; 
				} else {
					b += cura; 
					s.erase(it); 
				}
			} 
			//cerr << b << endl;      
		} 
		s.clear(); 
		for(int i = 1; i <= n; i++) s.insert(make_pair(t[i].x, t[i].a));  
		printf("%lld ", b); 
	} 
	printf("\n"); 	
	return; 
} 

i64 qry(int l, int r) {
	int x = lg[r - l + 1]; 
	return max(st[l][x], st[r - (1 << x) + 1][x]); 
}
i64 wrk(int l, int r, i64 qv) {
	int L = l - 1, R = r; 
	while(L <= R) {
		int mid = (L + R) >> 1; 
		if(qry(l, mid) <= qv) L = mid + 1; 
		else R = mid - 1; 
	}  
	if(qry(l, L) > qv) L--; 
	return pre[L]; 
} 
void Solve2() { 
	s.clear(); 		
	for(int i = 1; i <= n; i++) {
		s.insert(make_pair(t[i].x, i)); 
		i64 A = t[i].a; 
		t[i].a -= pre[i - 1];  
		st[i][0] = t[i].a;  
		pre[i] = pre[i - 1] + A;      
	}  
	for(int j = 1; j <= 20; j++) {
		for(int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]); 
		}
	} 
	for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1; 
	for(int rp = 1; rp <= q; rp++) {
		i64 b, y, ti; 
		scanf("%lld %lld %lld", &b, &y, &ti); 
		it = s.lower_bound(make_pair(y + ti, -1));   
//		int p = upper_bound(pre + 1, pre + n + 1, b) - pre - 1;  
		if(it == s.end()) {
//			if(p == n + 1) b += pre[n]; 
//			else 
//			b += pre[p]; 
			printf("%lld ", b + wrk(1, n, b)); 
			continue;  
		} else {       
			if((*it).first > y + ti) {
				if(it == s.begin()) {
					printf("%lld ", b); 
					continue; 
				}
				it--; 
			} 
			//b += pre[min(1ll * p, (*it).second)];       
			printf("%lld ", b + wrk(1, (*it).second, b));   
		} 
	} 
	printf("\n"); 
	return; 
}
void Main() {
	scanf("%d %d", &n, &q); 
	for(int i = 1; i <= n; i++) scanf("%lld", &t[i].a); 
	for(int i = 1; i <= n; i++) scanf("%lld", &t[i].x); 
	if(15 <= ID && ID <= 17) {Solve2(); return; }
	if(ID <= 25) {Solve1(); return; } 
	return; 
}
int main() {
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	scanf("%d %d", &ID, &tim); 
	while(tim--) Main(); 
	return 0; 
}
