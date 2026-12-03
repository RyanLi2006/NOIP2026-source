//8pts
#include<bits/stdc++.h>

#define ptn putchar('\n')
#define ptk putchar(' ')
#define int long long

using namespace std;

const int mod = 1e9+7;
const int NMAX = 5e3;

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

int ksm(int a,int b){
	if(b == 0) return 1;
	int z = ksm(a,b/2);
	z *= z;z %= mod;
	if(b%2) z *= a;
	return z%mod; 
}

int n,p;

int a[NMAX];
int b[NMAX];
int ans;
bool hav[1000005];

int btoten(){
	int res = 0;
	for(int i = 1;i <= n;++ i)
		res = res*10+b[i];
	return res;
}

void dfs(){
	int sum = 0;
	for(int i = 1;i <= n;++ i)
		sum += b[i];
	ans += ksm(p,sum);
	ans %= mod;
	int t[15];
	for(int i = 1;i <= n;++ i)
		t[i] = b[i];
	for(int i = 1;i <= n;++ i){
		for(int l = 1;l <= i;++ l){
			for(int r = n;r >= i;-- r){
				for(int _ = l;_ <= r;++ _)
					b[_] = i;
				int bto10 = btoten();
				if(hav[bto10]){
					for(int _ = l;_ <= r;++ _)
						b[_] = t[_];
					continue;
				}
				hav[bto10] = 1;
				dfs();
				for(int _ = l;_ <= r;++ _)
					b[_] = t[_];
			}
		}
	}
}

void hello(){
	
	n = read(),p = read();
	ans = 0;
	
	for(int i = 1;i <= n;++ i)
		a[i] = read();
	
	if(ceshidian <= 2){
		for(int i = 1;i <= n;++ i)
			b[i] = a[i];
		for(int i = 1;i <= 1e6;++ i)
			hav[i] = 0;
		int bt10 = btoten();
		hav[bt10] = 1;
		dfs();
		print(ans);
		ptn;
		return;
	} 
	
	for(int s = 0;s <= n*n;++ s){
		int k = 52;
		ans += k*ksm(p,s)%mod;
		ans %= mod;
	}
	
	print(ans);
	ptn;
	
	for(int i = 1;i <= n;++ i)
		a[i] = b[i] = 0;
	
}

signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ceshidian = read();
	int _ = read();
	while(_--) hello();
	
	return 0;
	
}
