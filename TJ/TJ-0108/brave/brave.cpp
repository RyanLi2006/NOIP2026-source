#include <bits/stdc++.h>
#define int long long

constexpr int MAXN = 6e5+114;

struct Mob {
	// Attack, Pos, Left Mob Index, Right Mob Index
	int a, x, l, r;
} mobs[MAXN], cur_mobs[MAXN];

enum class Face {
	Left,
	Right
};

void remove_mob(int i) {
	cur_mobs[cur_mobs[i].l].r = cur_mobs[i].r;
	cur_mobs[cur_mobs[i].r].l = cur_mobs[i].l;
	cur_mobs[i].a = 0;
}

signed main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w+", stdout);
	int c, t;
	std::cin >> c >> t;
	while(t--) {
		int n, q;
		std::cin >> n >> q;
		for(int i = 1; i <= n; std::cin >> mobs[i].a, ++i);
		for(int i = 1; i <= n; std::cin >> mobs[i].x, ++i);
		for(int i = 1; i <= n; ++i) {
			mobs[i].l = i - 1;
			mobs[i].r = i + 1;
			if(i == 1) {
				mobs[i].l = -1;
			} else if(i == n) {
				mobs[i].r = -1;
			}
		}

		while(q--) { // q ci zhan dou
			for(int i = 0; i <= n; cur_mobs[i] = mobs[i], ++i);
			int b, y, r; ///< Attack, Pos, Time
			std::cin >> b >> y >> r;
			// Go through out
			if(cur_mobs[n].x < y) {
				std::cout << b << ' ';
				continue;
			}
			// Find first mob
			int cur = -1;
			for(int i = 1; i < n; ++i) {
				if(i == 1 && cur_mobs[i].x > y) {
					cur = 1;
					break;
				}
				if(cur_mobs[i].x < y && cur_mobs[i + 1].x > y) {
					cur = i + 1;
					break;
				}
			}
			if(cur == -1) {
				std::cout << b << ' ';
				continue;
			}
			// Calculate dist
			r -= cur_mobs[cur].x - y;

			// Current direction
			Face face = Face::Right;

			bool failed = false;
			// Time is enough, go
			while(r >= 0) {
				// Attack is enough
				if(b >= cur_mobs[cur].a) {
					failed = false;

					// Attack level up
					b += cur_mobs[cur].a;

					// Remove the mob
					remove_mob(cur);

					// Next mob & time calculate
					if(face == Face::Right ? cur_mobs[cur].r == -1 : cur_mobs[cur].l == -1) {
						// No mobs, break
						break;
					}
					r -= std::abs(cur_mobs[(face == Face::Right ? cur_mobs[cur].r : cur_mobs[cur].l)].x - cur_mobs[cur].x); // Calculate time
					if(r < 0) {
						break;
					}
					cur = (face == Face::Right ? cur_mobs[cur].r : cur_mobs[cur].l); // Go to next mob
				} else { // beaten
					if(failed) { // Fail continuesly
						break;
					}
					failed = true;

					// Turn around
					if(face == Face::Left) {
						face = Face::Right;
					} else {
						face = Face::Left;
					}

					// Next mob & time calculate
					if(face == Face::Right ? cur_mobs[cur].r == -1 : cur_mobs[cur].l == -1) {
						// No mobs, break
						break;
					}
					r -= std::abs(cur_mobs[(face == Face::Right ? cur_mobs[cur].r : cur_mobs[cur].l)].x - cur_mobs[cur].x); // Calculate time
					if(r < 0) {
						break;
					}
					cur = (face == Face::Right ? cur_mobs[cur].r : cur_mobs[cur].l); // Go to next mob
				}
			}

			std::cout << b << ' ';
		}
		std::cout << std::endl;
	}
	return 0;
}
