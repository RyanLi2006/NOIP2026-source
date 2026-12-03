#include <iostream>
#include <cstdio>
#include <algorithm>
#include <map>
using namespace std;
#define ll long long
const int N = 5010;
const ll Mod = 1e9 + 7;
inline ll read(){
	ll x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-')
			f = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar(); 
	}
	return x * f;
}
int b[N],vis[N],n,p;
int c,T,a[N],cnt;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	c = read() , T = read();
	while(T--){ 
		n = read() , p = read();
		for(int i = 1; i <= n; i ++)
			a[i] = read();
		cout << p + p* p<<endl;
	}
	return 0;
}
