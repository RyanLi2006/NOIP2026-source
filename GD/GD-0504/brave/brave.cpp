#include <algorithm>
#include <iostream>
constexpr int MAX_N = 500005;
int log2[MAX_N];
int c, t, n, q;
long long a[MAX_N], x[MAX_N], b, y, r;
struct S {
	long long t_cost, t_jump, min_b, get_b;
} jump_right[MAX_N][19], jump_left[MAX_N][19];
int main() {
	std::freopen("brave.in", "r", stdin);
	std::freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	log2[1] = 0;
	for (int i = 2; i < MAX_N; ++i)
		log2[i] = log2[i >> 1] + 1;
	std::cin >> c >> t;
	while (t--) {
		std::cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			std::cin >> a[i];
		for (int i = 1; i <= n; ++i)
			std::cin >> x[i];
		for (int i = 1; i <= n; ++i)
			jump_right[i][0] = {0, x[i + 1] - x[i], a[i], a[i]};
		jump_right[n][0].t_jump = 1000000100000000LL;
		for (int i = n; i >= 1; --i)
			jump_left[i][0] = {0, x[i] - x[i - 1], a[i], a[i]};
		jump_left[1][0].t_jump = 1000000100000000LL;
		for (int j = 1; j <= log2[n]; ++j) {
			for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
				S& jr1 = jump_right[i][j - 1];
				S& jr2 = jump_right[i + (1 << (j - 1))][j - 1];
				jump_right[i][j] = {jr1.t_jump + jr2.t_cost, jr1.t_jump + jr2.t_jump, std::max(jr1.min_b, jr2.min_b - jr1.get_b), jr1.get_b + jr2.get_b};
			}
			for (int i = n; i - (1 << j) + 1 >= 1; --i) {
				S& jl1 = jump_left[i][j - 1];
				S& jl2 = jump_left[i - (1 << (j - 1))][j - 1];
				jump_left[i][j] = {jl1.t_jump + jl2.t_cost, jl1.t_jump + jl2.t_jump, std::max(jl1.min_b, jl2.min_b - jl1.get_b), jl1.get_b + jl2.get_b};
			}
		}
//		for (int j = 0; j <= log2[n]; ++j) {
//			for (int i = 1; i + (1 << j) - 1 <= n; ++i) std::cout << '{' << jump_right[i][j].t_cost << ", " << jump_right[i][j].t_jump << ", " << jump_right[i][j].min_b << ", " << jump_right[i][j].get_b << "} ";
//			std::cout << '\n';
//		}
//		for (int j = 0; j <= log2[n]; ++j) {
//			for (int i = n; i - (1 << j) + 1 >= 1; --i) std::cout << '{' << jump_left[i][j].t_cost << ", " << jump_left[i][j].t_jump << ", " << jump_left[i][j].min_b << ", " << jump_left[i][j].get_b << "} ";
//			std::cout << '\n';
//		}
		while (q--) {
//			std::cout << "# --------------- #\n";
			std::cin >> b >> y >> r;
			int pos = std::lower_bound(x + 1, x + n + 1, y) - x;
//			int l_max = pos - 1, r_max = -1;
//			std::cout << "pos " << pos << "\n";
			if (pos > n) {
				std::cout << b << ' ';
				continue;
			}
//			bool face_right = true;
//			pos -= 1;
//			r += y - x[pos];
			r -= x[pos] - y;
			if (r < 0) {
				std::cout << b << ' ';
				continue;
			}
//			if (b >= a[pos]) {
//				b += a[pos];
//			} else {
//				face_right = false;
////				std::cout << "turn\n";
//			}
//			std::cout << "r=" << r << ", b=" << b << ", pos=" << pos << "\n";
			int l_max = pos - 1, r_max = pos;
			while (true) {
				int prev_pos = pos;
				for (int j = log2[n - pos + 1]; j >= 0; --j) {
//					std::cout << 1;
					if (pos + (1 << j) - 1 > n) continue;
					S jump = jump_right[pos][j];
					if (r - jump.t_cost < 0 || b < jump.min_b) continue;
					r -= jump.t_jump;
					b += jump.get_b;
					pos += 1 << j;
//					std::cout << "jump " << (1 << j) << ", r=" << r << ", b=" << b << "\n";
				}
//				std::cout << "turn\n";
				if (r < 0) break;
				bool r_fail = prev_pos == pos;
				r_max = std::max(r_max, pos);
				r -= x[pos] - x[l_max];
				if (r < 0) break;
				prev_pos = pos = l_max;
				for (int j = log2[pos]; j >= 0; --j) {
					if (pos - (1 << j) + 1 < 1) continue;
					S jump = jump_left[pos][j];
					if (r - jump.t_cost < 0 || b < jump.min_b) continue;
					r -= jump.t_jump;
					b += jump.get_b;
					pos -= 1 << j;
//					std::cout << "jump " << (1 << j) << ", r=" << r << ", b=" << b << "\n";
				}
//				std::cout << "turn\n";
				if (r < 0) break;
				bool l_fail = prev_pos == pos;
				l_max = std::min(l_max, pos);
				r -= x[r_max] - x[pos];
				if (r < 0) break;
				pos = r_max;
				if (l_fail && r_fail) break;
			}
//			std::cout << "# --------------- #\n";
			std::cout << b << ' ';
		}
		std::cout << '\n';
	}
}
