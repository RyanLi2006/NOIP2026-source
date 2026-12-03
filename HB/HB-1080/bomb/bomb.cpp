#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int read(){
	int res = 0;
	int f = 1;
	char c = getchar();
	while(!isdigit(c)){
		if(c == '-')f = -1;
		c = getchar();
	}
	while(isdigit(c)){
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * f;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	
	return 0;
}
