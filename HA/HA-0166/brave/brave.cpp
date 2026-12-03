//t2
//baoli
#include<bits/stdc++.h>
using namespace std;
long long read() {
	long long s=0;
	int w=1;
	char ch=getchar();
	while(ch>'9'||ch<'0') {
		ch=='-'?w=-w:w=w;
		ch=getchar();
	}
	s=ch-'0';
	while((ch=getchar())>='0'&&ch<='9') {
		s=(s<<1)+(s<<3)+ch-'0';
	}
	return s*w;
}
void write(long long x) {
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=5e5+7,INF=1e9+7;
int c,t;
int n,q;
//diren   try-chance

int a[N],x[N];
//attack where
int sum[N];
//attack-sum

long long b,y,r;
//attack where time
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	c=read(),t=read();
	while(t--) {
		n=read(),q=read();
		for(int i=1; i<=n; i++)a[i]=read();
		for(int i=1; i<=n; i++)x[i]=read();
		x[0]=-INF,x[n+1]=INF;
		for(int i=1; i<=q; i++) {
			b=read(),y=read(),r=read();
			int nxt=upper_bound(x,x+2+n,y)-x,lst;
			bool face=1;
			lst=nxt-1;
			while(r>=0) {
				if(face) {
					if(nxt==n+1) {
						break;
					}
					int dis=x[nxt]-y;
					if(b>=a[nxt]) {
						r-=dis;
						if(r>=0) {
							b+=a[nxt];
							y=x[nxt++];
						} else {
							break;
						}
					} else if(b<a[lst]) {
						break;
					} else {
						face=0;
						r-=((x[nxt]-y)<<1)+y-x[lst];
						if(r>=0) {
							b+=a[lst];
							y=x[lst--];
						} else {
							break;
						}
					}
				} else {
					if(lst==0) {
						break;
					}
					int dis=y-x[lst];
					if(b>=a[lst]) {
						r-=dis;
						if(r>=0) {
							b+=a[lst];
							y=x[lst--];
						} else {
							break;
						}
					} else if(b<a[nxt]) {
						break;
					} else {

						face=1;
						r-=((y-x[lst])<<1)+x[nxt]-y;
						if(r>=0) {
							b+=a[nxt];
							y=x[nxt++];
						} else {
							break;
						}
					}
				}


			}
			write(b),putchar(' ');
		}
		putchar('\n');
	}

	return 0;
}

