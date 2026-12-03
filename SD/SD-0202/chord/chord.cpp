#include <cstdio>
#include <vector>
#include <cmath>
#include <algorithm>

int c, t, a, b;
int d;

std::vector<int> facx, facy;

void Work(int x) {
	facx.clear();
	facy.clear();
	int y = sqrt(x) + 1;
	for (int i = 1; i <= y; ++i)
		if (x % i == 0) {
			facx.push_back(i);
			facy.push_back(x / i);
		}
}

int B;

int main(void) {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &a, &b);
		if (a == b) {
			printf("%d\n", a);
			continue;
		}
		if (a < b)
			std::swap(a, b);
		d = a - b;
		if (b <= d) {
			Work(d);
			for (int m : facy)
				if (m >= b)
					B = m;
			for (int i = facx.size() - 1; i >= 0; --i)
				if (facx[i] >= b)
					B = facx[i];
			printf("%d\n", a + B - b);
		} else {
			B = a % d;
			if (B) {
				a = a + d - B;
				b = b + d - B;
			}
			printf("%lld\n", 1ll * a * b / std::__gcd(a, b));
		}
	}
	return 0;
}
