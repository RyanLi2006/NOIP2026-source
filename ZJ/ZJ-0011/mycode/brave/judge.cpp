#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10;
int main() {
	system("g++ brave.cpp -o brave -fsanitize=undefined,address -O2 -std=c++14");
	char str[114];
	for (int testid = 1; testid <= N; testid++) {
		sprintf(str, "cp brave%d.in brave.in", testid);
		// system("./brave < brave%d.in > brave%d.out", testid);
		// if ()
		system(str);
		system("./brave");
		sprintf(str, "diff brave.out brave%d.ans -Z", testid);
		if (system(str)) {
			cerr << "WA on:" << testid << endl;
			return 0;
		}
		cerr << "AC:" << testid << endl;
	}

	return 0;
}