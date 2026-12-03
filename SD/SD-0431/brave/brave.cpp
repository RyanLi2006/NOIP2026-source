#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
template<typename T>inline void read(T &x){
	bool f=0;x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	x=(f?-x:x);return;
}
template<typename T>inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');return;
}
const int N=5e5+10;
int n,Q,a[N];
struct Emeny{long long a,x;}e[N];
bool cmp(Emeny x,Emeny y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	register int i,j,C,T,dir;
	read(C);read(T);
	while(T--){
		read(n);read(Q);dir=0;
		for(i=1;i<=n;i=-~i) read(e[i].a);
		for(i=1;i<=n;i=-~i) read(e[i].x);
		e[0].x=-1e16,e[n+1].x=1e16;
		while(Q--){
			register long long b,y,r;
			read(b);read(y);read(r);dir=0;
			for(i=1;i<=n;i=-~i) if(e[i].x>=y) break;
			r-=e[i].x-y;
			if(r<0){
				write(b),putchar(' ');
				continue;
			} 
			i=i-1,j=i+1;
			while(e[i].a<=b||e[j].a<=b){
				if(dir==0){
					if(b>=e[j].a)b+=e[j].a,r-=e[j+1].x-e[j].x,j=-~j;
					else dir=1;
				}
				else if(dir==1){
					if(b>=e[i].a)b+=e[i].a,r-=e[i].x-e[i-1].x,i=~-i;
					else dir=0; 
				}
				if(r<0) break;
			}
			write(b),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
