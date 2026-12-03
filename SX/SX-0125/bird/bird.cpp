#include <bits/stdc++.h>
using namespace std;
int c, t, n, p, a[5010], s[25000010], b = 1, h;

int g(int n1, int n2, int z, int a1[5010]) {
	if (n1 == n2) {
		cout << z << ' ' << n1 << ' ' << a[n1] << endl;
		if (a1[n1] != n1)
			s[z + a1[n1]]++;
		s[z + n1]++;
	}
	int a2[5010];
	for (int i = n1; i <= n2; i++) {
		if (i == a1[n1]) {
			g(n1 + 1, n2, z + i, a1);
		} else if (a1[n1] < n1 || a1[n1] > n2)
			g(n1 + 1, n2, z + a[n1], a1);
		else {
			for (int j = n1 + 1; j <= i; j++)
				a2[j] = i;
			for (int j = i + 1; j <= n2; j++)
				a2[j] = a1[j];
			g(n1 + 1, n2, z + i, a2);
		}
		if (i == a1[n2]) {
			g(n1, n2 - 1, z + i, a1);
		} else if (a[n2] < n1 || a[n2] > n2)
			g(n1, n2 - 1, z + a[n2], a1);
		else {
			for (int j = n1; j < i; j++)
				a2[j] = a1[j];
			for (int j = i; j <= n; j++)
				a2[j] = i;
			g(n1, n2 - 1, z + i, a2);
		}
	}
	return 0;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> p;
		for (int j = 1; j <= n; j++)
			cin >> a[j];
		g(1, n, 0, a);
		b = 1;
		h = s[0];
		for (int j = 1; j <= n * n; j++) {
			cout << s[j] << ' ';
			b = b * p;
			b = b % 1000000007;
			h = h + b * s[j];
			h = h % 1000000007;
		}
		cout << h;
		cout << endl;
		for (int j = 0; j <= n * n; j++)
			s[j] = 0;
	}
	return 0;
}