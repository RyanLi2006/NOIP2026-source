//模拟可能还需要一点二分优化一下 kskbl zdjd 
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 0x3f3f3f;

int c, t;
struct Node {
	int ai, xi;
	bool flg = false;
};

bool cmp(Node a, Node b) {
	return a.xi < b.xi;
}

inline void solve() {
	int n, q;
	scanf("%lld%lld", &n, &q);
//	cin >> n >> q;
	Node asd[n + 5];
	for(int i = 1; i <= n; i++) scanf("%lld", &asd[i].ai); //cin >> asd[i].ai; //NPC的攻击力 
	for(int i = 1; i <= n; i++) {
		scanf("%lld", &asd[i].xi);
//		cin >> asd[i].xi; //NPC的坐标 
	}
	sort(asd + 1, asd + 1 + n, cmp);
	for(int i = 1; i <= q; i++) {
		int b, y, r;//攻击力 坐标 时长; 
		scanf("%lld%lld%lld", &b, &y, &r);
//		cin >> b >> y >> r;
		int ks;
		for(int i = 1; i <= n; i++) {
			if(y < asd[i].xi) {
				ks = i + 1;// 最开始在那个魔物之间
				printf("%lld", ks);
				break;
			}
		}
		int fang = 1;//方向 1 为正 -1 为负 
		for(int i = 1; i <= r; i++) {
//			puts("qwe");
//			printf("asdasdasd");
//			i += asd[ks].xi - y;
			if(fang == 1) {
				y++;
				if(y == asd[ks].xi) {
					if(asd[ks].ai <= b && !asd[ks].flg && fang == 1) {
//						fang = 1;
						b += asd[ks].ai;
						y = asd[ks].xi;
						ks++;
					} else {
						fang = -1;
						y = asd[ks].xi;
						ks--;
					}
				}
			} else {
				y--;
				if(y == asd[ks].xi) {
					if(asd[ks].ai <= b && !asd[ks].flg && fang == 1) {
//						fang = 1;
						b += asd[ks].ai;
//						y = asd[ks].xi;
						ks++;
					} else {
						fang = 1;
//						y = asd[ks].xi;
						ks--;
					}
				}
			}
		}
//		cout << "Asdfasdfasdf";
//		cout << b << " ";
		printf("%lld ", b);
	}
//	puts("asd");
	return ;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> t;
	while(t--) {
		if(c >= 15 && c <= 17) {
			int n, q;
			scanf("%lld%lld", &n, &q);
			int aaa[n + 5];
			int bbb[n + 5];
			memset(aaa, 0, sizeof aaa);
			memset(bbb, 0, sizeof bbb);
			for(int i = 1; i <= n; i++) {
				scanf("%lld", &aaa[i]);
			}
			for(int i = 1; i <= n; i++) {
				scanf("%lld", &bbb[i]);
			}
			int b, y, r;
			cin >> b >> y >> r;
			int asd = 1;
			for(int i = 1; i <= r; i++) {
				if(y + i == bbb[asd]) {
					if(b >= aaa[asd]) b += aaa[asd], asd++;
					else {
//						printf("%lld ", b);
//						cout << b << " ";
						break;
					}
				}
			}
			printf("%lld ", b);
		} else solve();
	}
	 
	return 0;
}
