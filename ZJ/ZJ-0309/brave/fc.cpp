%:include <bits/stdc++.h>
using namespace std;

int main () {
	ifstream f1 ("brave.out");
	ifstream f2 ("brave10.ans");
	long long x, y;
	while (f1 >> x, f2 >> y) {
		if (x != y) {
			fprintf (stderr, "Wrong Answer\n");
			return 0;
		}
	}
	fprintf (stderr, "Okay. Accepted\n");
	return 0;
}