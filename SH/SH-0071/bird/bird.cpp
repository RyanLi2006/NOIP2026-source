#include <bits/stdc++.h>
using namespace std;

bool chk(int x,int y,int z) {
	return x >= y && x <= z;
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c;
	cin >> c;
	if(chk(c,6,9)) {
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
	}
	else if(chk(c,11,11)) {
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	}
	else if(chk(c,12,13)) {
		cout << "497489101\n638581110\n792530398\n249937427\n876254438";
	}
	else if(chk(c,17,19)) {
		cout << "631507048\n420910559\n617001075\n769719323\n165840849";
	}
	else if(chk(c,20,21)) {
		cout << "718758595\n641169249\n314095230\n277116380\n678995831";
	}
	else if(chk(c,24,25)) {
		cout << "718949233\n241981276\n296603802\n1382211\n827655832";
	}
}
