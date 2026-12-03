# include <bits/stdc++.h>
# define int LL
# define fr front
# define fir first
# define sec second
# define vec vector
# define pb push_back
# define lb lower_bound
# define ub upper_bound
# define all(x) x.begin(), x.end()
# define mem(a, b) memset(a, b, sizeof(a))

# define ls(p) (p << 1)
# define rs(p) (p << 1 | 1)
# define lson ls(p), l, mid
# define rson rs(p), mid + 1, r

# define sqr(x) ((x) * (x))
# define bpc __builtin_popcount
# define lowbit(x) ((x) & (-(x)))
# define geti(x, i) (((x) >> (i)) & 1)
# define set1(x, i) ((x) | (1 << (i)))
# define set0(x, i) ((x) & (~(1 << (i))))

# define bug cerr << "----------------\n"

# define each1(x, a) for(auto x : a)
# define each2(x, a) for(auto &x : a)
# define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
# define pre(i, a, b) for(int i = (a); i >= (b); -- i)
# define G(i, h, u, ne) for(int i = h[u]; i; i = ne[i])
using namespace std;

using DB = double;
using LL = long long;
using LDB = long double;
using PII = pair<int, int>;
using ULL = unsigned long long;

const int N = 5e5 + 10;
const int INF1 = 0x3f3f3f3f, INF2 = INT_MAX;
const LL INF3 = (LL)1e18, INF4 = 0x3f3f3f3f3f3f3f3f, INF5 = LLONG_MAX;

/*
感觉和那天模拟赛那个每次成倍增长的有点像
就像是个单log或者小常数log^2能做的题
那天那个题就是每次可以吃掉<=b_i - k，然后每次吃都是翻倍的好像？
因为这个的攻击力也像那个一样是加上别人的攻击力
只是换成了有步数限制和左右方向
十点了
坐标离散化是显然的，也没有强制在线
线段树二分那个当前方向当前攻击力能吃到的最大位置，判断步数是否足够 
足够则线段树求和吃掉，然后反向，记得维护一个我当前吃了的[l, r]区间，这个求和需要用
不足则二分最后一个能走到的位置，吃完求和就结束了
当然，如果吃穿了，也就是沿着正方向或者负方向一直走，那就不用管剩下的步数了 
另外如果一次转向后，再能吃到的为0，那么结束 
显然没法增加了，输出当前攻击力就是了 
如果能够证明攻击力每次至少增大一倍，那么最多吃log V次，加上线段树的操作是log的，所以是log^2的
甚至如果追求常数，线段树求和可以变成树状数组，反正空间够
那么证明一下，每次必定增长一倍的事
哦我想了一下，好像是每两次，必定增长一倍
比如现在是正方向，你没法吃了，那么这个数xl>now1
然后你反向再吃，吃完了回来为now2，如果这个时候now2>=xl
是不是说明now3至少为now2 + xl，而xl>now1，所以now3相比于now1是至少翻倍了
但是如果这个xl实在是大，xl>now2怎么办呢？
那么你考虑反向继续吃，此时now3 = now2，有xr > now2 
一定能证明，xr > now3=now2，那么根本不会再吃了，结束了
至此证明完毕
考虑一些细节，离散化要把q的初始位置弄进来吗？这个影响常数了 
我想了一下感觉不弄进来不是很好实现
嗯，初始位置是pos，那么ub第一个x>pos的记为i
然后线段树二分[i, n]第一个>now的下标l,l - 1即为能吃到的区间
如果l = i那么显然吃不到，所以你需要判断一下l - 1和i的大小关系
又二分[1, i]？感觉很容易写错啊
20 * 29 * 2 * 600000
20 * 29 * 2 = 1160
6e8，不是很能过的样子
没事西西弗的数据
11:50出了点事
但是很好修，就是你不能走一次就调转方向，你要当前这个人两次出现在你面前你都过不去你才转向 
*/ 

int n, q;
int x[N], y[N], a[N], b[N], r[N], p[N], start[N << 1];
vec<int> arr;

struct segtree{
	struct segnode{
		int mx;
		
		segnode operator + (const segnode &b) const{
			segnode res;
			res.mx = max(mx, b.mx);
			return res;
		}
	}t[N << 3];
	
	void build(int p, int l, int r, int *a){
		if(l == r){
			t[p].mx = a[l];
			return;
		}
		
		int mid = l + r >> 1;
		build(lson, a);
		build(rson, a);
		t[p] = t[ls(p)] + t[rs(p)];
	}
	
	int dfsr(int p, int l, int r, int x, int y, int k){
//		cerr << "dfsr: " << l << " " << r << " " << x << " " << y << "\n";
		if(l == r){
			if(t[p].mx <= k) return -1;
			return l;
		}
		
		int mid = l + r >> 1;
		if(y <= mid) return dfsr(lson, x, y, k);
		if(x > mid) return dfsr(rson, x, y, k);
		int pos = dfsr(lson, x, y, k);
		if(pos == -1) pos = dfsr(rson, x, y, k);
		return pos;
	}
	
	int dfsl(int p, int l, int r, int x, int y, int k){
//		cerr << "dfsl: " << l << " " << r << " " << x << " " << y << "\n";
		if(l == r){
			if(t[p].mx <= k) return -1;
			return l;
		}
		
		int mid = l + r >> 1;
		if(y <= mid) return dfsl(lson, x, y, k);
		if(x > mid) return dfsl(rson, x, y, k);
		int pos = dfsl(rson, x, y, k);
		if(pos == -1) pos = dfsl(lson, x, y, k);
		return pos;
	}
}t;

struct BIT{
	int c[N << 1];
	
	void update(int p, int x){
		while(p <= (int)arr.size()){
//			cerr << "BIT update: " << p << "\n";
			c[p] += x;
			p += lowbit(p);
		}
	}
	
	LL query(int p){
		LL res = 0;
		if(!p) return 0;
		while(p){
//			cerr << "BIT query: " << p << "\n";
			res += c[p];
			p -= lowbit(p);
		}
		
		return res;
	}
}bit;

int id(int v){
	return lb(all(arr), v) - arr.begin() + 1;
}

void solve(){
	arr.clear();
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i], arr.pb(x[i]);
	rep(i, 1, q){
		cin >> b[i] >> y[i] >> r[i];
		arr.pb(y[i]);
	}
	
	arr.pb(-INF4);
	arr.pb(INF4);
	sort(all(arr));
	arr.erase(unique(all(arr)), arr.end());
	
	rep(i, 1, (int)arr.size()) start[i] = 0, p[i] = 0;
	start[1] = INF4, start[(int)arr.size()] = INF4;
	
	p[1] = n + 1;
	p[(int)arr.size()] = n + 2;
	x[n + 1] = -INF4;
	x[n + 2] = INF4;
	
	rep(i, 1, n){
		int val = id(x[i]);
		start[val] = a[i];
		p[val] = i;
	}
	
//	cout << "start:\n";
//	rep(i, 1, (int)arr.size()) cout << start[i] << " ";
//	cout << "\np:\n";
//	rep(i, 1, (int)arr.size()) cout << p[i] << " ";
//	cout << "\n\n";
//	
//	bug;
	rep(i, 1, (int)arr.size()){
		if(start[i]) bit.update(i, start[i]);
//		cout << i << " " << start[i] << "\n";
	}
//	bug;
	
	t.build(1, 1, arr.size(), start);
	
	rep(i, 1, q){
//		cerr << i << " ";
		int ok = 0, finish = 0;
		int att = b[i], res = r[i], lst = b[i], turn = 1;
		int l = id(y[i]), r = id(y[i]), now = y[i];
		
		while(1){
//			cerr << "?\n";
			int mxp = -INF4;
			while(turn){
				int pos = t.dfsr(1, 1, arr.size(), r + 1, arr.size(), att);
				if(pos == mxp) break;
				mxp = pos;
				
//				cout << "向左走\n";
//				cout << "剩余时间: " << res << " 攻击力: " << att << " 控制范围:[" << l << ", " << r << "]\n";
//				cout << "现在的位置: " << now << " 大于的位置: " << pos << "\n"; 
				
				if(x[p[pos]] - now <= res){
					res -= x[p[pos]] - now;
					now = x[p[pos]];
					int add = bit.query(pos - 1) - bit.query(r);
					r = pos - 1;
					att += add;
				}
				
				else{
					int far = now + res;
					pos = ub(x + 1, x + 1 + n, far) - x - 1;
//					cout << pos << " " << x[pos] << "\n";
					
					if(pos){
						pos = id(x[pos]);
						if(pos > r){
//							cout << "pos r: " << pos << " " << r << "\n";
//							cout << bit.query(pos) - bit.query(r) << "\n";
							att += bit.query(pos) - bit.query(r);
						}
					}
					
					cout << att;
					if(i ^ q) cout << " ";
					finish = 1;
					break;
				}
			}
			
			while(!turn){
				ok = 1;
				int pos = t.dfsl(1, 1, arr.size(), 1, l - 1, att);
				if(pos == mxp) break;
				mxp = pos;
				
//				cout << "向右走\n";
//				cout << "剩余时间: " << res << " 攻击力: " << att << " 控制范围:[" << l << ", " << r << "]\n";
//				cout << "现在的位置: " << now << " 大于的位置: " << pos << "\n"; 
				
				if(now - x[p[pos]] <= res){
					res -= now - x[p[pos]];
					now = x[p[pos]];
					int add = bit.query(l - 1) - bit.query(pos);
					l = pos + 1;
					att += add;
				}
				
				else{
					int far = now - res;
					pos = lb(x + 1, x + 1 + n, far) - x;
					pos = id(x[pos]);
					if(pos < l) att += bit.query(l - 1) - bit.query(pos - 1);
					cout << att;
					if(i ^ q) cout << " ";
					finish = 1;
					break;
				}
			}
			
			if(finish) break;
			
			if(att == lst && ok){
				cout << att;
				if(i ^ q) cout << " ";
				break;
			}
			
			lst = att;
			turn ^= 1;
		}
	}
	
	rep(i, 1, (int)arr.size()){
		if(start[i]) bit.update(i, -start[i]);
	}
	
	cout << "\n";
}

signed main(){
//	freopen("brave6.in", "r", stdin);
//	freopen("my.out", "w", stdout);
# ifndef LOCAL
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
# endif
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int sub, T;
	cin >> sub >> T;
	while(T --){
		solve();
	}
	
	return 0;
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

29 29 29 28 29 64
*/
/*
0 1
6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000

25 25 25 24 25 26
*/