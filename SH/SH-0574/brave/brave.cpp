#include <iostream>
#include <algorithm>
#include <string.h>
#include <cstdio>
using namespace std;
#define int long long
const int maxn = 5e5 + 5;
const int inf = 1e18;
int n, q;
int a[maxn], x[maxn];
struct question{
	int b, y, r, id;
} bvo[maxn];
inline void BF(){
	a[0] = a[n + 1] = inf;
	x[0] = -inf, x[n + 1] = inf; 
	for(int i = 1; i <= q; i++){
		int p = lower_bound(x + 1, x + n + 1, bvo[i].y) - x;
		int L = p - 1, R = p, nw = bvo[i].y, tm = 0;
		
//		printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
		
		bool flag = false;
		
		while(tm <= bvo[i].r){
			if(a[L] > bvo[i].b && a[R] > bvo[i].b) break;
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			for(; R <= n + 1; R++){
				tm += (x[R] - nw), nw = x[R];
				if(tm > bvo[i].r){
					flag = true;
					break;
				}
				
				if(a[R] <= bvo[i].b) bvo[i].b += a[R];
				else break;
			}
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			if(flag) break;
			
			for(; L >= 0; L--){
				tm += (nw - x[L]), nw = x[L];
				if(tm > bvo[i].r){
					flag = true;
					break;
				}
				
				if(a[L] <= bvo[i].b) bvo[i].b += a[L];
				else break;
			}
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			if(flag) break;
		}
		
		cout << bvo[i].b;
		if(i != q) cout << ' ';
		
//		printf("\n");
	}
	cout << '\n'; 
	return ;
}
int qzh[maxn], ansC[maxn];
inline bool cmp1(question zhl, question h0pe){
	return zhl.b < h0pe.b;
}
inline void solveC(){
	qzh[0] = 0;
	a[n + 1] = inf;
	x[n + 1] = inf;
	for(int i = 1; i <= n + 1; i++) qzh[i] = qzh[i - 1] + a[i]; 
	
	sort(bvo + 1, bvo + n + 1, cmp1);
	
	int st = 1;
	for(int i = 1; i <= q; i++){
		// 二分找出时间上走不到的 
		int L = 1, R = n + 1, pos_tm = 0;
		while(L <= R){
			int mid = (L + R) >> 1;
			if(x[mid] - bvo[i].y <= bvo[i].r) pos_tm = mid, L = mid + 1;
			else R = mid - 1; 
		}
		
		for(; st <= n + 1; st++){
			if(a[st] > qzh[st - 1] + bvo[i].b) break;
		}
		
		ansC[bvo[i].id] = min(qzh[pos_tm], qzh[st - 1]) + bvo[i].b;
	}
	
	for(int i = 1; i <= q; i++){
		cout << ansC[i];
		if(i != q) cout << ' ';
	}
	cout << '\n';
}
int qzhB[maxn];
inline void solveB(){
	a[0] = a[n + 1] = inf;
	x[0] = -inf, x[n + 1] = inf;
	
	qzhB[0] = 0;
	for(int i = 1; i <= n + 1; i++) qzhB[i] = qzhB[i - 1] + a[i];
	
	for(int i = 1; i <= q; i++){
		int p = lower_bound(x + 1, x + n + 1, bvo[i].y) - x;
		int L = p - 1, R = p, nw = bvo[i].y, tm = 0;
		
//		printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
		
		bool flag = false;
		
		while(tm <= bvo[i].r){
			if(a[L] > bvo[i].b && a[R] > bvo[i].b) break;
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			for(; R <= n + 1; R++){
				tm += (x[R] - nw), nw = x[R];
				if(tm > bvo[i].r){
					flag = true;
					break;
				}
				
				if(a[R] <= bvo[i].b) bvo[i].b += a[R];
				else break;
				
				if(bvo[i].b >= 30){
					int lft = R, rgt = n + 1, pos = 0;
					while(lft <= rgt){
						int mid = (lft + rgt) >> 1;
						if(x[mid] - x[R] > bvo[i].r - tm) rgt = mid - 1;
						else lft = mid + 1, pos = mid;
					}
					bvo[i].b += qzhB[pos] - qzhB[R];
					flag = true;
					break;
				}
			}
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			if(flag) break;
			
			for(; L >= 0; L--){
				tm += (nw - x[L]), nw = x[L];
				if(tm > bvo[i].r){
					flag = true;
					break;
				}
				
				if(a[L] <= bvo[i].b) bvo[i].b += a[L];
				else break;
				
				if(bvo[i].b >= 30){
					int lft = 0, rgt = L, pos = 0;
					while(lft <= rgt){
						int mid = (lft + rgt) >> 1;
						if(x[L] - x[mid] > bvo[i].r - tm) lft = mid + 1;
						else rgt = mid - 1, pos = mid;
					}
					if(pos >= 1) bvo[i].b += qzhB[L - 1] - qzhB[pos - 1];
					else bvo[i].b += qzhB[L - 1];
					flag = true;
					break;
				}
			}
			
//			printf("p:%lld, L:%lld, R:%lld, nw:%lld, tm:%lld\n", p, L, R, nw, tm);
			
			if(flag) break;
		}
		
		cout << bvo[i].b;
		if(i != q) cout << ' ';
		
//		printf("\n");
	}
	cout << '\n'; 
	return ;
} 
inline void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];

	
	for(int i = 1; i <= q; i++){
		cin >> bvo[i].b >> bvo[i].y >> bvo[i].r;
		bvo[i].id = i;
	}
	
	if(n <= 2000) BF();
	else{
		bool flagB = true, flagC = true;
		for(int i = 1; i <= q; i++){
			if(bvo[i].y >= x[1]) flagC = false;
		}
		for(int i = 1; i <= n; i++){
			if(a[i] > 30) flagB = false;
		}
		
		if(flagC) solveC();
		else if(flagB) solveB();
		else BF();
	}
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	return 0;
}

/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

/*

8:52 好险，差点没建文件夹
8:54 没想到今年第一道居然是数学题，我数学不行的来着，开题的时候吓我一跳就把后面都看了一遍，然后成功看懵回来做T1了 
9:05 打nq暴力去 
9:12 (碎碎念) 今年不会又是黄紫黑黑吧 
9:34 奇了怪了，fc说我的文件差异过大，但是我没看出来哪里有差异 
9:40 666，格式问题导致fc出问题，前5个大阳历过，性质CD看完T3T4再写
-> bird 

9:50 后面根本不是人类做的，回来了
10:04 还有三个小时 
10:05 T2依旧码量大开，但总比C好。我或许需要调整一下状态 
10:16 #7神秘错误，但至少前5个没有WA掉 
10:21 #7过了，看性质D(啥神秘错误啊，把a打成x了)
10:32 性质D本来想着按照时间排序的，但是又发现初始b不一样的话有些地方有些点能过有些点不行，发现做不了一点，不做了
-> bird 

12:01 回来了，后面直接输出样例+不可以总司令
12:10 性质B可做，gogogo 
12:26 啥神秘错误？？？为何不对？？？ 
12:35 B性质过了 
12:42 开始不务正业(反正T3T4也不会……ohno，扎心了) 
12:44 赞美CCF大肘子，多给我送点分吧，求求啦QwQ 
12:45 你说得对，但原神是一款由米哈游独立自主开发的开放性世界冒险游戏
-> bomb 

*/ 
