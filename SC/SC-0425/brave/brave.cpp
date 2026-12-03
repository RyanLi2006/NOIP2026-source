#include <bits/stdc++.h>
using namespace std;
using i32 = int;
using i64 = long long;
#define READ_FILE 1
const i32 N = 5e5+5;
i32 c,t;
i32 a[N],x[N];

i32 main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
#if READ_FILE 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#endif	
	
	cin >> c >> t;
	while(t --) {
		i32 n,q;
		cin >> n >> q;
		for(i32 i=1;i<=n;i++) cin >> a[i];
		for(i32 i=1;i<=n;i++) cin >> x[i];
		
		while(q --) {
			i64 b,y,r; // 攻击力，坐标0，总时长
			cin >> b >> y >> r;
			
			// 先通过二分查找找一下勇者从哪里开始的
			i32 stX = lower_bound(x+1, x+n+1, y) - x; // 第一个不小于y的数在x数组中的下标
			i32 lb = stX-1, rb = stX;
			bool facing = 1;// 1 正向 0 反向
			bool moved = 0;
			while(r > 0 && (facing || lb >= 1) && (!facing || rb <= n)) {
				moved = 0; // 初始化 一只魔物都没打败
				for(;rb<=n && r>0;rb++) {
					if(r - abs(x[rb] - y) >= 0) {
						// 一定能走到这
						r -= abs(x[rb] - y);
						y = x[rb];
						
						if(b >= a[rb]) {
							// 击败了，标记为在这边至少走了一步
							moved = 1;
							b += a[rb];
						} else {
							// 被打败了，尝试反向
							facing = 0;
							break;
						}
					}
				}
				if(!facing && r > 0) {
					for(;lb>=1 && r>0;lb--) {
						if(r - abs(x[lb] - y) >= 0) {
							r -= abs(x[lb] - y);
							y = x[lb];
							
							if(b >= a[lb]) {
								moved = 1;
								b += a[lb];
							} else {
								facing = 1;
								break;
							}
						}
					}
				}
				// 不管正向走还是反向走，都不能打败任何一只魔物，那么他就只会在这个区间内循环，攻击力不会增加，直接跳出
				if(!moved) break;
			}
			cout << b;
			if(q != 0) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}