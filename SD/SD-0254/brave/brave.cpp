#include <bits/stdc++.h>

using namespace std;
#define LL long long

inline void read(LL &x){
	x = 0;int f = 0, c = getchar();
	while (c < 48 || c > 57) f ^= (c == 45), c = getchar();
	while (c >= 48 && c <= 57)
		x = (x << 3) + (x << 1) + (c & 15), c = getchar();
	if (f) x = -x; 
}
inline void re(int &x){
	x = 0;int f = 0, c = getchar();
	while (c < 48 || c > 57) f ^= (c == 45), c = getchar();
	while (c >= 48 && c <= 57)
		x = (x << 3) + (x << 1) + (c & 15), c = getchar();
	if (f) x = -x; 
}

const int N = 500100;

int n, q;
LL sl[N], sr[N];
int l[N], r[N], deta_x, top, a[N], x[N];
LL sta[N], sta_x[N];
// [L,R] 没打的怪的下标，现在的位置，剩余时间，攻击力，朝向 
inline LL solve(int L, int R, int now, LL ti, LL p, int to){
//	cout << L << " " << R << " " << now << " " << ti << " " << p << " " << to << "\n";
	
	if (p < a[R] && p < a[L]) return p;//打不过守门员 
	if (R == n + 1 && to == 1) return p;
	if (L == 0 && to == 0) return p;
	
	if (to == 1){
//		cout << (x[R] - now > ti) << " : " << x[R] << endl;
		if (x[R] - now > ti) return p;//打不到下个怪 
		ti -= x[R] - now;
		now = x[R];
		if (p < a[R]) return solve(L, R, x[R], ti, p, 0);//打不过，跑路
		int nex = lower_bound(sl + 1 + R, sl + 1 + n, sl[R] + p + a[R]) - sl - 1;//找到我至少能打谁 
		nex = max(nex, r[R] - 1);//看看被谁拦下
		if (x[nex] - now <= ti)
			return solve(L, nex + 1, x[nex], ti - x[nex] + now, p + sl[nex] - sl[R - 1], 1);
		
//		cout << ti  << " " << now << endl;
		int pla = lower_bound(x + 1 + R, x + 1 + n, ti + now + 1) - x - 1;
//		cout << pla << endl;
		return solve(L, pla + 1, x[pla], ti - x[pla] + now, p + sl[pla] - sl[R - 1], 1);
	}
	
	
	if (now - x[L] > ti) return p;//打不到下个怪 
	ti -= now - x[L];
	now = x[L];
	if (p < a[L]) return solve(L, R, x[L], ti, p, 1);//打不过，跑路
	
	int nex = lower_bound(sl + 1, sl + 2 + L, sl[L] - p - a[L]) - sl;//找到我至少能打谁 
//	cout << nex << " " << sl[L] - p - a[L] << endl;
	nex = min(nex + 1, l[L] + 1);//看看被谁拦下
	if (now - x[nex] <= ti)
		return solve(nex - 1, R, x[nex], ti + x[nex] - now, p + sl[L] - sl[nex - 1], 0);
	
	int pla = lower_bound(x + 1, x + 2 + L, now - ti) - x - 1;
	
	return solve(pla, R, x[pla + 1], ti + x[pla + 1] - now, p + sl[L] - sl[pla], 0);
	
	return 0;
}

//void work_c(){
	
//}

LL solve_AB(int L, int R, int now, LL ti, LL p, int to){
	
//	cout << L << " " << R << " " << now << " " << ti << " " << p << " " << to << endl;
	if (to == 1 && R == n + 1) return p;
	if (to == 0 && L == 0) return p;
	if (p < a[L] && p < a[R]) return p;
//	cout << L << " " << R << " " << now << " " << ti << " " << p << " " << to << endl;
	
	if (to == 1){
		if (ti < x[R] - now) return p;
		ti -= x[R] - now;
		now = x[R];
		if (p < a[R]) return solve_AB(L, R, now, ti, p, 0);
		return solve_AB(L, R + 1, now, ti, p + a[R], 1);
	}
	if (ti < now - x[L]) return p;
	ti -= now - x[L];
	now = x[L];
	if (p < a[L]) return solve_AB(L, R, now, ti, p, 1);
	return solve_AB(L - 1, R, now, ti, p + a[L], 0);
}
int c;
void work(){
	// 记得清空！！！
	// n, q, a, sl, sr, x, deta_x, top, sta, sta_x;
	re(n); re(q);
//	cout << n << " " << q << " " << c << endl;
	for (int i = 1;i <= n;i ++){
		re(a[i]);
//		cout << a[i] << " ";
		sl[i] = sl[i - 1] + a[i];
	}
//	puts(" ");
	
	re(deta_x);
	for (int i = 2;i <= n;i ++)
		re(x[i]), x[i] -= deta_x;
	
	for (int i = n;i >= 1;i --)
		sr[i] = sr[i + 1] + a[i];
	
	top = -1;
	for (int i = n;i >= 1;i --){
		while ((~top) && a[i] + sl[sta_x[top] - 1] - sl[i - 1] >= sta[top])
			top --;
		if (~top) r[i] = sta_x[top];
		else r[i] = n + 1;
		sta[++ top] = a[i];
		sta_x[top] = i;
	}
	
	top = -1;
	for (int i = 1;i <= n;i ++){
		while ((~top) && a[i] + sr[sta_x[top] + 1] - sr[i + 1] >= sta[top])
			top --;
		if (~ top) l[i] = sta_x[top];
		else l[i] = 0;
		sta[++ top] = a[i];
		sta_x[top] = i;
//		cout << top << endl;
	}
	
//	for (int i = 1;i <= n;i ++)
//		printf ("%d : %d %d %lld %lld\n", i, l[i], r[i], sl[i], sr[i]);
	
//	puts("FUCK");
	int b, y;
	LL ti;
	for (int i = 1;i <= q;i ++){
		re(b); re(y); read(ti);
//		cout << b << " " << y << " " << ti << endl;
		y -= deta_x;
		int L = lower_bound(x + 1, x + 1 + n, y) - x - 1;
//		cout << L << endl;
		if (c <= 12){
			printf ("%lld ", solve_AB(L, L + 1, y, ti, b, 1));
			continue;
		}
		printf ("%lld ", solve(L, L + 1, y, ti, b, 1));
	}
	puts("");
}
int main(){	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
//	int pp[10] = {0, 1, 31, 32, 34};
	re(c); re(t);
	while (t --){
		work();
	}
	return 0;
}
