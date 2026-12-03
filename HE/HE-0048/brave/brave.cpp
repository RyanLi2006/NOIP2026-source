#include<bits/stdc++.h>
#define int long long
#define lu (u << 1)
#define ru (u << 1 | 1)
using namespace std;
const int N = 5e5 + 10;
int n,Q,a[N],X[N],s[N];
int st[21][N];
void init(){
	int D = __lg(n);
	for(int i = 1;i <= D;i ++){
		for(int j = 1;j + (1ll << i) - 1 <= n;j ++){
			st[i][j] = max(st[i - 1][j],st[i - 1][j + (1ll << (i - 1))]);
		}
	}
}
int query_R(int i,int j,int k){
	if(!i) return j;
	int ls = st[i - 1][j],rs = st[i - 1][j + (1ll << (i - 1))];
	if(ls > k) return query_R(i - 1,j,k);
	else return query_R(i - 1,j + (1ll << (i - 1)),k);
}
int get_more_R(int pos,int k){
	if(pos > n) return 0;
	int l = pos,r = n;
	int d = __lg(r - l + 1);
	if(st[d][l] > k) return query_R(d,l,k);
	else if(st[d][r - (1ll << d) + 1] > k) return query_R(d,r - (1ll << d) + 1,k);
	else return 0; 
}
int query_L(int i,int j,int k){
	if(!i) return j;
	int ls = st[i - 1][j],rs = st[i - 1][j + (1ll << (i - 1))];
	if(rs > k) return query_L(i - 1,j + (1ll << (i - 1)),k);
	else return query_L(i - 1,j,k);
}
int get_more_L(int pos,int k){
	if(pos < 1) return 0;
	int l = 1,r = pos;
	int d = __lg(r - l + 1);
	if(st[d][r - (1ll << d) + 1] > k) return query_L(d,r - (1ll << d) + 1,k);
	else if(st[d][l] > k) return query_L(d,l,k);
	else return 0; 
}
int get_max(int l,int r){
	int d = __lg(r - l + 1);
	return max(st[d][r - (1ll << d) + 1],st[d][l]); 
}
inline void solve(){
	cin >> n >> Q;
	for(int i = 1;i <= n;i ++) cin >> a[i],st[0][i] = a[i],s[i] = s[i - 1] + a[i];
	for(int i = 1;i <= n;i ++) cin >> X[i];
	init();
	while(Q --){
		int rb,y,r;
		cin >> rb >> y >> r;
		int sta = upper_bound(X + 1,X + n + 1,y) - X;
		
		if(sta > n){
			cout << rb << ' ';
			continue;
		}
		r -= X[sta] - y;
		if(r < 0){
			cout << rb << ' ';
			continue;
		}
		int lpos = sta - 1,rpos = sta,cpos = sta;
		bool op = 0;
		
		
		if(rb < a[sta] && rb < a[sta - 1]){
			cout << rb << ' ';
			continue;	
		}else if(rb < a[sta]) op ^= 1;
		else rpos = sta + 1;
		while(true){
			op ^= 1;
			int b = s[rpos - 1] - s[lpos] + rb;
			if(b < a[rpos] && b < a[lpos]) break; 
			if(op){
				if(rpos > n) break; 
				int nxt = get_more_R(rpos,b);
				if(!nxt){
					int nd = X[n] - X[cpos];
					if(nd >= r){
						int last = upper_bound(X + 1,X + n + 1,X[cpos] + r) - X - 1;
						rpos = max(last + 1,rpos);
					}else rpos = n + 1;
					break;
				}
				int old = rpos;
				int vd = s[nxt - 1] - s[rpos - 1];
				if(b + vd >= a[nxt]) rpos = nxt + 1,op ^= 1;
				else rpos = nxt;
				int nd = X[rpos - 1] - X[cpos];
				if(nd >= r){
					int last = upper_bound(X + 1,X + n + 1,X[cpos] + r) - X - 1;
					rpos = max(last + 1,old);
					break;
				}else r -= nd,cpos = rpos - 1;
			}else{
				if(lpos < 1) break;	
				int nxt = get_more_L(lpos,b);
				if(!nxt){
					int nd = X[cpos] - X[1];
					if(nd >= r){
						int last = lower_bound(X + 1,X + n + 1,X[cpos] - r) - X;
						lpos = min(last - 1,lpos);
					}else lpos = 0;
					break;
				}
				int old = lpos;
				int vd = s[lpos] - s[nxt];
				if(b + vd >= a[nxt]) lpos = nxt - 1,op ^= 1;
				else lpos = nxt;
				int nd = X[cpos] - X[lpos + 1];
				if(nd >= r){
					int last = lower_bound(X + 1,X + n + 1,X[cpos] - r) - X;
					lpos = min(last - 1,old);
					break;
				}else r -= nd,cpos = lpos + 1;
			}
		}
		cout << s[rpos - 1] - s[lpos] + rb << ' ';
	}
	cout << '\n';
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T --) solve();
	return 0;
}
// ABCD现在都会，到 9:30 前可以先想一下正解 
// B性质应该在暗示某些情况不会太多，想一下只有撞墙是单调的 
// 撞墙最多logV次
// 是不是可能有双log做法了？
// 想一下，每个勇者先直接用初始值找到之后第一个大于其的值，然后判断一次是否能行
// 这样的判断最多logV次
// 有点问题，找之后第一个大于的话直接线段树二分是log^2
// 不可差分，要用下标，不能直接转值域，用不了主席树
// 精细实现线段树应该也可以log
/*
0 1
9
1 4 2 5 2 3 5 7 9
2 2 2 2 2 2 2 2 2

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2


*/
// 现在还没有补充时间的减损 
// 现在补充时间的减损 
