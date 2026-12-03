#include <bits/stdc++.h>
using namespace std;
const int MAX = 1e6;

int read(){
	int w = 0;
	bool q = 1;
	char ch = getchar();
	while ((ch < '0' || ch > '9') && ch != '-') ch = getchar();
	if (ch == '-') q = 0, ch = getchar();
	while (ch >= '0' && ch <= '9') {
		w = w * 10 + (ch - '0');
		ch = getchar();
	}
	return q ? w : -w;
}
int main(){
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	return 0;
}

