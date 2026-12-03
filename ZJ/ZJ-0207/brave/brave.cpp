#include <iostream>
#include <algorithm>
#define NAME "brave"

using namespace std;
typedef long long ll;
constexpr ll E17 = 100000000000000000;

void mian();
void mian_7();

int main() {
	freopen(NAME ".in", "r", stdin);
	freopen(NAME ".out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

	int c, t;
	cin >> c >> t;
	if (c >= 15 && c <= 17) {
		while (t--) mian_7();
	} else {
		while (t--) mian();
	}

	cout << flush;
	fclose(stdin);
	fclose(stdout);

	return 0;
}

int n, q;
ll as[500008], xs[500008];

void mian() {
	cin >> n >> q;
	for (int i = 1; i < n + 1; i++) {
		cin >> as[i];
	}
	for (int i = 1; i < n + 1; i++) {
		cin >> xs[i];
	}
	as[0] = E17; xs[0] = -E17;
	as[n + 1] = E17; xs[n + 1] = E17;
	n += 2;
	for (int j = 0; j < q; j++) {
		ll b, y, r;
		cin >> b >> y >> r;
		const int start = upper_bound(xs, xs + n, y) - xs;
		r -= xs[start] - y;
		if (r < 0) {
//			cerr << "ansc:" << b << "\n";
//			if (j == q - 1) {
//				cout << b;
//				continue;
//			}
			cout << b << " ";
			continue;
		}
		int left = start - 1, right = start;
		while (true) {
			while (b >= as[right]) {
				b += as[right];
				r -= xs[right + 1] - xs[right];
				if (r < 0) goto end;
				right++;
			}
			r -= xs[right] - xs[left];
			if (r < 0) goto end;
			if (b < as[left] && b < as[right]) goto end;
			while (b >= as[left]) {
				b += as[left];
				r -= xs[left] - xs[left - 1];
				if (r < 0) goto end;
				left--;
			}
			r -= xs[right] - xs[left];
			if (r < 0) goto end;
			if (b < as[left] && b < as[right]) goto end;
		}
		end:
//		cerr << "ans: " << b << "\n";
//		if (j == q - 1) {
//			cout << b;
//			continue;
//		}
		cout << b << " ";
	}
	cout << "\n";
}

void mian_7() {
	static ll as_pre[500008];
	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		cin >> as[i];
		as_pre[i + 1] = as_pre[i] + as[i];
		as[i] -= as_pre[i];
	}
	for (int i = 0; i < n; i++) {
		as[i + 1] = max(as[i + 1], as[i]);
	}
	for (int i = 0; i < n; i++) {
		cin >> xs[i];
	}
	as[n] = E17; xs[n] = E17;
	n++;
	for (int j = 0; j < q; j++) {
		ll b, y, r;
		cin >> b >> y >> r;
		const int far_i = upper_bound(as, as + n, b) - as;
		const ll far = xs[far_i];
		if (y + r >= far) {
			cout << b + as_pre[far_i] << " ";
			continue;
		}
		cout << b + as_pre[upper_bound(xs, xs + n, y + r) - xs] << " ";
	}
	cout << "\n";
}
