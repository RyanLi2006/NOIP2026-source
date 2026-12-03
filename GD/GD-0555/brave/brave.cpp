#include <bits/stdc++.h>
#define _for(i,a,b) for(int i = a,IM = b;i <= IM;i ++) 
#define ls (p << 1)
#define rs (p << 1 | 1)
#define mid (l + r >> 1) 
namespace my {
	using namespace std;
	const int N = 5e5 + 9;
	const int inf = 1e9 + 9;
	using ll = long long;
	int a[N],x[N]; // 攻击力 坐标
//	vector<int>lh;
	struct Q {
		int b,y,r;
	}qry[N];
//	int id[N << 1]; // 每个点的怪物 id 
//	int len = 0;
//	int mx[N << 3]; ll sum[N << 3]; // 攻击力最大值 之和 
//	bool tag[N << 3];
//	void pushup(int p) {
//		mx[p] = max(mx[ls],mx[rs]);
//		sum[p] = sum[ls] + sum[rs];
//	}
//	void build(int l = 1,int r = len,int p = 1) {
//		if(l == r) sum[p] = mx[p] = a[id[l]]; // a[0] = 0
//		else build(l,mid,ls),build(mid + 1,r,rs),pushup(p); 
//	}
//	// dir == 1
//	// 左子树最大值大于当前值，则进入
//	// 否则进入右子树且当前值 += 左子树的攻击力之和
//	// 当前距离本就限定为 r`无需顾虑
//	
//	void pushdown(int p) {
//		if(tag[p] == false)return;
//		tag[ls] = tag[rs] = true;
//		mx[ls] = mx[rs] = 0;
//		sum[ls] = sum[rs] = 0; 
//		tag[p] = false;
//	}
//	ll getsum(int ql,int qr,int l = 1,int r = len,int p = 1) {
////		cout <<ql << ' ' << qr <<' '<< l << ' ' << r << '\n';
//		if(ql > qr)return 0;
//		if(ql <= l && r <= qr) return sum[p];
//		pushdown(p);
//		if(qr <= mid)return getsum(ql,qr,l,mid,ls);
//		else if(ql > mid)return getsum(ql,qr,mid + 1,r,rs);
//		return getsum(ql,qr,l,mid,ls) + getsum(ql,qr,mid + 1,r,rs);
//	}
//	int ef(int dir,int ql,int qr,int &gj,int l = 1,int r = len,int p = 1) {
////		cout << "l r" << ql << ' ' << qr << ' ' << l << ' ' << r << ' ' << gj << ' '<< mx[ls]  << ' ' << mx[rs] << ' '<< '\n';
////		cout << "sum" << sum[ls] << ' ' << sum[rs] << '\n'; 
////		if(l == r) cout << mx[p] << '\n';
//		if(l > qr || r < ql || mx[p] < gj) return -1;
//		if(l == r)return l;
//		pushdown(p);
//		if(dir == 1) {
//			int ret = -1;
//			if(mx[ls] > gj)  ret = ef(dir,ql,qr,gj,l,mid,ls);
//			if(ret != -1)return ret;
////			cout << "ql";
//			if(mid >= ql)gj += sum[ls] - getsum(l,ql - 1);
////			if(l == 4 && r == 5) cout << "gj" << gj << '\n';
//			return ef(dir,ql,qr,gj,mid + 1,r,rs); 
//		} else {
//			int ret = -1;
//			if(mx[rs] > gj) ret = ef(dir,ql,qr,gj,mid + 1,r,rs);
//			if(ret != -1)return ret;
//			if(mid + 1 <= qr)gj += sum[rs] - getsum(qr + 1,r);
////			if(l == 4 && r == 5) cout << "gj" << gj << '\n';
//			return ef(dir,ql,qr,gj,l,mid,ls);
//		}
//	} 
//	void modify(int ql,int qr,int l = 1,int r = len,int p = 1) {
//		if(ql <= l && r <= qr){
//			 mx[p] = 0,sum[p] = 0;
//			 tag[p] = true;
//			 return ;
//		}
//		pushdown(p);
//		if(ql <= mid) modify(ql,qr,l,mid,ls);
//		if(qr >  mid) modify(ql,qr,mid + 1,r,rs);
//		pushup(p);
//	}
//	int n,q; 
//	void solve1() {
//		lh.push_back(- inf); // 1- based
//		_for(i,1,q) {
//			int y = qry[i].y,r = qry[i].;
//			lh.push_back(y);
//			lh.push_back(y - r); //无解边界 
//			lh.push_back(y + r);
//		}
//		sort(lh.begin(),lh.end());
//		lh.erase(unique(lh.begin(),lh.end()),lh.end());
//		len = lh.size() - 1;
//		auto getid = [&](int x) -> int{
//			return lower_bound(lh.begin(),lh.end(),x) - lh.begin();
//		};
//		_for(i,1,n) id[getid(x[i])] = i;
//		for(int x : lh) if(x != -inf) cout << x << ' '; cout << '\n';
//		build();
////		cout << getsum(4,4) << '\n';
////		return ;
//		_for(i,1,q) {
//			int b = qry[i].b,y = qry[i].y,r = qry[i].r;
//			if(y > x[n]) {
//				cout << b << ' ';
//				continue;
//			} 
//			int dir = 1;
//			int cnt = 0;
//			
//			
//			while(r > 0) {
//				int L = dir ? getid(y) + 1 : getid(y - r);// [y - r + 1,y - 1]
//				int R = dir ? getid(y + r) : getid(y) - 1;// [y + 1,y + r - 1]
//				int pos = ef(dir,L,R,b); // 第一个不能打败的位置 
//				int idy = getid(y);
////				cout << "sum " ;_for(i,1,len) cout << getsum(i,i) << ' '; cout << '\n';
//				if(pos == -1)pos = dir ? R : L;
////				cout <<"getsum"<< getsum(pos,pos) << '\n';
//				if(dir)modify(idy,pos - 1);
//				else modify(pos + 1,idy);
//				if(b > getsum(pos,pos))b += getsum(pos,pos),modify(pos,pos);
////				cout << getid(y) << '\n';
////				cout <<" dir "<< dir << '\n'; 
////				cout << "L R"<< L << ' ' << R << '\n';
////				cout << "pos" << pos << '\n';
////				cout << "b  " << b << '\n'; 
//				y = lh[pos];// 现在留在这 
////				cout << "y" << y << '\n';
////				if( ++ cnt == 3)exit(0);
//				if(dir)r -= lh[pos] - lh[idy]; // 时间减少 
//				else r -= lh[idy] - lh[pos];
////				cout << "r " << r << '\n'; 
//				dir ^= 1; // 方向反转 
//			}
//			cout << b << ' ';
//		}
//		cout << '\n';
//	}
	int n,q;
	void solveA() {
		_for(i,1,q) {
			int b = qry[i].b,y = qry[i].y,r = qry[i].r;
			bool flag = false; 
			_for(i,1,n) {
				if(x[i] > y) {
					int now = i,dir = 1; 
					while(r > 0 && now >= 1 && now <= n){
						if(now > 2 && a[now] > b && a[now - 2] > b)break;
						if(dir == 1) {
							if(a[now] <= b) {
								if(r - (x[now] - y) < 0)break;
								r -= (x[now] - y);
								y = x[now];
								b += a[now],a[now] = 0;
								now ++;
							} else dir = 0,now --;
						} else {
							if(a[now] <= b) {
								if(r - (x[now] - y) < 0)break;
								r -= (x[now] - y);
								y = x[now];
								b += a[now],a[now] = 0;
								now --;
							} else dir = 1,now ++;
						}
					}
					cout << b << ' ';
					flag = true;
					break;
				}
			}
			if(flag == false) cout << b << ' ';
		}
		cout << '\n';
	}
	int c,t;
//	void solveB() {
//		
//	}
	void solve() {
		// 权值线段树上多次二分 满足 len <= r`的第一个会导致失败的位置
		// 		失败的位置作为起点向反方向继续二分
		// 		二分的时候记得排除当前点 
		// 时间是均摊的 (q * log(1e15) * log(n)) 
		cin >> n >> q;
		_for(i,1,n) cin >> a[i];
		_for(i,1,n) cin >> x[i]; // ,lh.push_back(x[i]);
		_for(i,1,q) {
			int b,y,r; cin >> b >> y >> r; // 攻击力 左标 时间
			qry[i] = {b,y,r};
		}
//		if(c == 0) {
//		if(c == 18 || c == 19) solveB(); 
//		else 
		solveA();
//		} else solve1();
//		lh.clear();
	}
	int main() {
//		cout << sizeof(sum) /1024.0 /1024.0<< '\n'; 
//		cout << (5e5) * (log(1e15 / log(2))) * (log(5e5) * log(2)) << '\n';
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ios::sync_with_stdio(false),cin.tie(0);
		 cin >> c >> t;
		while(t --) solve();
		return 0;
	}
} 

int main() {
	
	return my :: main();
}
