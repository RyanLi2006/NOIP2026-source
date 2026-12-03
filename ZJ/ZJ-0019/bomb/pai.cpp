#include <bits/stdc++.h>
#include <cassert>
using namespace std;

#define system(...) assert(!system(__VA_ARGS__))

int main() {
	system("g++ -o gen gen.cpp -O2 -static -std=c++14");
	system("g++ -o bomb bomb.cpp -O2 -static -std=c++14");
	system("g++ -o bf bf.cpp -O2 -static -std=c++14");
	int cnt = 0;
	while (1) {
		system("./gen");
		system("./bomb");
		system("./bf");
		system("diff bomb.out bomb.ans");
		cout << "AC: " << ++cnt << "\n";
	}
	return 0;
}
