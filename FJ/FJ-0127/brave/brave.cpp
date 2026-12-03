#include<bits/stdc++.h>
#define ll long long
#define LL __int128
#define INF 1e18
#define NUL 1e35
using namespace std;

const int N = 6e5 + 10;

bool b1; 
LL max(LL a, LL b){return a > b? a : b;}
LL min(LL a, LL b){return a < b? a : b;}

int n, q;
LL atk[N], s[N], posx[N];

struct Tree{
	LL val[N << 2], tag[N << 2];
	
	void pushup(int p){val[p] = max(val[p << 1], val[p << 1 | 1]);}
	
	void pushdown(int p){
		if(tag[p] != NUL){
			tag[p << 1] = (tag[p << 1] == NUL? tag[p] : tag[p << 1] + tag[p]);
			tag[p << 1 | 1] = (tag[p << 1 | 1] == NUL? tag[p] : tag[p << 1 | 1] + tag[p]);
			val[p << 1] += tag[p], val[p << 1 | 1] += tag[p];
			tag[p] = NUL;
		}
	}
	
	void build(int p, int L, int R){
		tag[p] = NUL, val[p] = -NUL;
		if(L == R) return val[p] = atk[L], void();
		int mid = (L + R) / 2;
		build(p << 1, L, mid), build(p << 1 | 1, mid + 1, R);
		pushup(p);
	}
	
	void change(int p, int L, int R, int l, int r, LL x){
		if(l <= L && R <= r) return tag[p] = (tag[p] == NUL? x : tag[p] + x), val[p] += x, void();
		pushdown(p);
		int mid = (L + R) / 2;
		if(l <= mid) change(p << 1, L, mid, l, r, x);
		if(r > mid) change(p << 1 | 1, mid + 1, R, l, r, x);
		pushup(p);
	}
}f, g;
//f维护前缀   g维护后缀 

int f_find(int p, int L, int R){
	if(L == R) return f.val[p] > 0? L : -1;
	f.pushdown(p);
	int mid = (L + R) / 2;
	if(f.val[p << 1] > 0) return f_find(p << 1, L, mid);
	else return f_find(p << 1 | 1, mid + 1, R);
}

int g_find(int p, int L, int R){
	if(L == R) return g.val[p] > 0? L : -1;
	g.pushdown(p);
	int mid = (L + R) / 2;
	if(g.val[p << 1 | 1] > 0) return g_find(p << 1 | 1, mid + 1, R);
	else return g_find(p << 1, L, mid);
}

bool b2;

inline ll read(){
	ll x = 0, f = 1;
	char ch = getchar();
	for(; ch < '0' || '9' < ch; ch = getchar()) if(ch == '-') f = -1;
	for(; '0' <= ch && ch <= '9'; x = x * 10 + ch - '0', ch = getchar());
	return f * x;
}

void write(LL x){
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x + '0');
	else write(x / 10), putchar(x % 10 + '0');
}

void solve(){
	n = read(), q = read();
	for(int i = 1; i <= n; ++i) atk[i] = read(), s[i] = s[i - 1] + atk[i];
	for(int i = 1; i <= n; ++i) posx[i] = read();
	f.build(1, 1, n), g.build(1, 1, n);
	for(int i = 1; i < n; ++i) f.change(1, 1, n, i + 1, n, -atk[i]);
	for(int i = n; i > 1; --i) g.change(1, 1, n, 1, i - 1, -atk[i]);
	
	for(int Q = 1; Q <= q; ++Q){
		if(Q > 1) putchar(' ');
		LL ans, pos, t;
		ans = read(), pos = read(), t = read();
		LL Tright, Tleft, res; int lst_L = -1, lst_R = -1;
		
		while(t > 0){
			//1向右
			int right_st = upper_bound(posx + 1, posx + 1 + n, pos) - posx, right_ed;
			if(lst_R != -1) right_st = lst_R + 1;
			if(right_st > n) break;
			res = s[right_st - 1] - ans;
			f.change(1, 1, n, right_st, n, res); if(right_st > 1) f.change(1, 1, n, 1, right_st - 1, -INF);
			right_ed = f_find(1, 1, n);
			f.change(1, 1, n, right_st, n, -res); if(right_st > 1) f.change(1, 1, n, 1, right_st - 1, INF);
			
			if(right_ed == -1) Tright = INF, right_ed = n + 1;
			else Tright = posx[right_ed] - pos;
			
			if(t < Tright){
				pos = pos + t;
				right_ed = upper_bound(posx + 1, posx + 1 + n, pos) - posx - 1;
				ans += s[right_ed] - s[right_st - 1];
				break;
			}t -= Tright;
			
			ans += s[right_ed - 1] - s[right_st - 1];
			if(t <= Tright) break;
			t -= Tright;
			
			int left_st = lower_bound(posx + 1, posx + 1 + n, pos) - posx - 1, left_ed;
			if(lst_L != -1) left_st = lst_L - 1;
			if(left_st < 1) break;
			res = s[n] - s[left_st] - ans;
			g.change(1, 1, n, 1, left_st, res); if(left_st < n) g.change(1, 1, n, left_st + 1, n, -INF);
			left_ed = g_find(1, 1, n);
			g.change(1, 1, n, 1, left_st, -res); if(left_st < n) g.change(1, 1, n, left_st + 1, n, INF);
			
			if(left_ed == -1) Tleft = INF, left_ed = 0;
			else Tleft = pos - posx[left_ed];
			
			if(t < Tleft){
				pos = pos - t;
				left_ed = lower_bound(posx + 1, posx + 1 + n, pos) - posx;
				ans += s[left_st] - s[left_ed - 1];
				break;
			}
			ans += s[left_st] - s[left_ed];
			t -= Tleft, t -= Tleft;
			
			if(lst_L == -1 && lst_R == -1);
			else if(lst_L <= left_ed + 1 && right_ed - 1 <= lst_R) break;
			lst_L = left_ed + 1, lst_R = right_ed - 1;
		}
		write(ans);
	}
	putchar('\n');
}

signed main(){
//	cout << (&b1 - &b2) / (1024.0 * 1024.0) << '\n';
//	system("fc /W brave2.ans brave.out"); return 0;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read();
	for(int T = read(); T--; ) solve();
	return 0;
}


/*

对应给定坐标和攻击力,先忽略时间因素
1.向右砍到底 
2.存在最右的边界,向左砍到底
3.存在左右边界
所以形成一个区间[L,R] 

两个条件约束内的所有魔物攻击力+初始攻击力即为结束时攻击力 


给定坐标和攻击力,如何算右边界?
首先二分出来坐标大于勇者的最近的魔物k
然后扩展,需满足b + \sum(k,i-1) aj >= ai
如何快速算?
建一颗线段树,每个点初始值为ai - \sum(1,i-1)aj
对[k,n]的魔物区间加\sum(1,k-1) aj - b
二分找到>0的位置(维护最大值信息) K
复杂度logn 

于是得到[k,K]的攻击区间,以及新的攻击力B和坐标posx[K+1], 所需总时间T1
如果没有尽头那T1为INF,同时标记一下避免走太远( 

对于向左的情况
同样二分出来坐标小于勇者(初始)的最近的魔物k
然后扩展,需满足b + \sum(i+1,k) aj >= ai
再建一颗线段树?维护几乎一摸一样的操作? 
得到[K,k]的攻击区间   所需时间从posx[K+1]回来的时间+T2 
复杂度logn

再维护前缀和信息用来求攻击力的和 

现在考虑给定的时间t
1.t<T1向右砍到某个位置结束  算出来坐标,累加区间攻击力 
2.T1 < t < T1+T1 同1
3.T1+T1 < t < T1+T1+T2 向左砍到某个位置
4.T1+T1+T2 < t  容易求 

询问总复杂度 O(qlogn) 

想错了,恭喜
对于情况三,从左边回来后可能反复走反复走 复杂度会飙升但是无所谓了就这样吧 
*/
