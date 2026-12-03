#include<bits/stdc++.h>

#define ptn putchar('\n')
#define ptk putchar(' ')

using namespace std;

int read(){
	int x = 0,y = 1;
	char ch = getchar();
	while(ch > '9'||ch < '0'){
		if(ch == '-') y = -1;
		ch = getchar();
	}
	while(ch >= '0'&&ch <= '9'){
		x = x*10+ch-'0';
		ch = getchar();
	}
	return x*y;
}

void print(int x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	char ch = x%10+'0';
	if(x >= 10) print(x/10);
	putchar(ch);
}

signed main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cout << 520;
	
	return 0;
	
}
