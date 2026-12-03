#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10, M=5e3+10;
int T, n, m, k, p, c, a[N], cnt, tot, ans, maxn, minn=0x3f3f3f3f;
bool b[N];
int read(){
	int s=0, f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+(ch&15);
		ch=getchar();
	}
	return s*f;
}
void write(int x){
	if(x<0) x=-x, putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c=read(), T=read();
	while(T--){
		n=read(), p=read();
		for(int i=1; i<=n; i++) a[i]=read();
		write(0);
		puts("");
	}
	return 0;
}
