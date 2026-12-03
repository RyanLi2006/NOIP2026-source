#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 6;
int main() {
	system("g++ chord.cpp -o chord -fsanitize=undefined,address -O2 -std=c++14");
	char str[114];
	for (int testid = 1; testid <= N; testid++) {
		sprintf(str, "cp chord%d.in chord.in", testid);
		// system("./chord < chord%d.in > chord%d.out", testid);
		// if ()
		system(str);
		system("./chord");
		sprintf(str, "diff chord.out chord%d.ans -Z", testid);
		if (system(str)) {
			cerr << "WA on:" << testid << endl;
			return 0;
		}
		cerr << "AC:" << testid << endl;
	}

	return 0;
}