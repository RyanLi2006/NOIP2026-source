#include <iostream>
#include <cstdio>
#include <fstream>
using namespace std;
template<typename T> inline void readint(T &x){
	char ctmp = getchar();
	bool neg = 0;
	x = 0;
	while(ctmp < '0' || ctmp > '9'){
		if(ctmp == '-')neg = 1;
		ctmp = getchar();
	}
	while(ctmp >= '0' && ctmp <= '9'){
		x = x * 10 + ctmp - 48;
		ctmp = getchar();
	}
	if(neg)x = -x;
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	return 0;
}
