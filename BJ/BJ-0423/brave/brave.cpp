#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;

const int MAXN = 5000005;

int c, t;

struct Node {
	ll attack;
	ll pos;
};

bool bijiao(Node& a1, Node& a2) {
	return a1.pos < a2.pos;
}

ll juedui(ll a) {
	return a > 0 ? a : a * (-1);
}

int getmoindex(int& n, vector<Node>& mo, ll& yj) {
	int left = 1;
	int right = n;
	
	while (left <= right) {
		int mid = (left + right) / 2;
		ll nowpos = mo[mid].pos;
		
		if (nowpos == yj) {
			left = mid;
			break;
		}
		if (nowpos >= yj) right = mid - 1;
		if (nowpos < yj) {
			left = mid + 1;
		}
	}
	
	return left;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	
	for (int temp = 0; temp < t; temp++) {
		int n, q;
		cin >> n >> q;   // 魔物的数量和小 Z 的挑战次数
		
		vector<Node> mo(n+1);
				
		for (int i = 1; i <= n; i++) {
			cin >> mo[i].attack;
		}
		for (int i = 1; i <= n; i++) {
			cin >> mo[i].pos;
		}
				
		for (int j = 1; j <= q; j++) {			
			vector<bool> moactive(n+1, true);
			
			int momaxpos = mo[n].pos;
			int mominpos = mo[1].pos;
									
			ll bj, yj, rj;
			cin >> bj >> yj >> rj;
			
			int zjmoindex = -1;   // 最近的一个魔物位置在这里
			int zhepos = 1;   // 人的方向
			
			while (true) {	
				zjmoindex = getmoindex(n, mo, yj);	
				
				while (moactive[zjmoindex] == false && zjmoindex > 0 && zjmoindex <= n) 
				{
					zjmoindex += zhepos;
				}
				
				if (zjmoindex == n || zjmoindex == 1) break;
				
				if (mo[zjmoindex].pos != yj) {
					ll poscha;
					if (zhepos == 1) {   // 正
						poscha = juedui(mo[zjmoindex].pos - yj);
						yj += poscha;
						rj -= poscha;
					} else {   // 反
						poscha = juedui(mo[zjmoindex].pos - yj);
						yj -= poscha;
						rj -= poscha;
					}
				}
				
				if (rj < 0) break;   // 时间不够了
				
				int nowattack = mo[zjmoindex].attack;
				if (bj >= nowattack) {    // win
					moactive[zjmoindex] = false;
					bj += nowattack;
					
					if (mo[zjmoindex].pos == momaxpos && zhepos == 1) break;   // 不可能有新的mo
					if (mo[zjmoindex].pos == mominpos && zhepos == -1) break;
				} else {    // lose
					zhepos *= -1;
				}
			}
			
			std::cout << bj << " ";
		}
		
		std::cout << "\n";
	}
	
	return 0;
}
