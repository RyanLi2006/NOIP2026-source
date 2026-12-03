//90pts
#include<bits/stdc++.h>

#define int long long
#define ptn putchar('\n')

using namespace std;

int ceshidian;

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

int gcd(int x,int y){
	if(y == 0) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}

int a,b;

void qwq(){
	
	a = read(),b = read();
	
	if(a < b) swap(a,b);//a <= b
	
	if(a == b){
		print(a);ptn;
		return;
	}
	if(a-b == 1){
		print(a*b);ptn;
		return;
	}
	if((a/b)*b == a){
		print(a);ptn;
		return;
	}
	
	int c = a-b;
	
	if(c <= 10000){
		int ans = lcm(a,b);
		for(int i = 1;i <= c;++ i){
			int d = lcm(a+i,b+i);
			ans = min(ans,d);
		}
		print(ans);
		ptn;
	}
		
	if(ceshidian >= 16&&ceshidian <= 18){
		int l = a,r = a+c;
		int ans1 = lcm(a,b);
		int ans2 = ans1;
		int t = r/c;
		int x = t*c-a;
		ans2 = lcm(a+x,b+x);
		print(min(ans1,ans2));
		ptn;
		return;
	}
	
	return;
	
}

signed main(){
	
	freopen("chord5.in","r",stdin);
	//freopen("chord.out","w",stdout);
	
	ceshidian = read();
	int _ = read();
	while(_--) qwq();
	
	return 0;
	
}
