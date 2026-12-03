#include <bits/stdc++.h>
#include <cassert>
using namespace std;

#define system(...) assert(!system(__VA_ARGS__))

int main() {
	system("g++ -o gen gen.cpp -O2 -static -std=c++14");
	system("g++ -o bird bird.cpp -O2 -static -std=c++14");
	system("g++ -o bf bf.cpp -O2 -static -std=c++14");
	int cnt = 0;
	while (1) {
		system("./gen");
		system("./bird");
		system("./bf");
		system("diff bird.out bird.ans");
		cout << "AC: " << ++cnt << "\n";
	}
	return 0;
}
