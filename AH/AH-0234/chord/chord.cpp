#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10, M=5e3+10;
int T, n, m, k, q, c, a[N], b[N], cnt, tot, ans, maxn, minn=0x3f3f3f3f;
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
int res(int x1, int y1){return 1LL*x1*y1/__gcd(x1, y1);}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c=read(), T=read();
	while(T--){
		int x=read(), y=read();ans=0;
		if(x==y){
			write(x), puts("");
			continue;
		}
		if(x==1){write(y), puts("");continue;}
		else if(y==1){write(x), puts("");continue;}
		if(x>y) swap(x, y);
		if((c>=10&&c<=12)||y-x==1){
			write(x*y);
			puts("");
			continue;
		}else if(c<=9){
			int minxc=res(x, y);
			for(int i=1; i<=50000; i++){
				minxc=min(minxc, res(x+i, y+i));
			}
			write(minxc), puts("");
		}else if((c>=13&&c<=15)||y-x<=10000){
			int minus=y-x, minxc=res(x, y);
			for(int i=1; i<=10*minus; i++){
				minxc=min(minxc, res(x+i, y+i));
			}
			write(minxc), puts("");
		}else if(c>=16&&c<=18){
			int minus=y-x;
			if(x<=minus) write(2*minus), puts("");
			else{
				int rek=minus*(x/minus+1);
				write(res(rek, rek+minus)), puts("");
			}
		}else{
			int minxc=res(x, y);
			for(int i=1; i<=500000; i++){
				minxc=min(minxc, res(x+i, y+i));
			}
			write(minxc), puts("");
		}
	}
	return 0;
}
