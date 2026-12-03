#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
long long read() {
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
void write(long long x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) {
		write(x/10);
	}
	putchar('0'+x%10);
	return;
}
long long c,t,n,q,a[N],b[N],s[N],js;
bool zx;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--) {
		n=read(),q=read();
		s[0]=0;
		js=0;
		for(int i=1; i<=n; i++) {
			a[i]=read();
			s[i]=s[i-1]+a[i];
			js=max(js,a[i]);
		}
		for(int i=1; i<=n; i++) {
			b[i]=read();
		}
		while(q--) {
			long long x=read(),y=read(),r=read(),f=1;
			zx=0;
			long long ll=1,rr=1;
			if(b[n]<y) rr=n+1;
			else
				rr=upper_bound(b+1,b+1+n,y)-b;
			ll=rr-1;
			while(r) {
				if(f==1) {
					if(rr>n) break;
					if(abs(b[rr]-y)<=r) {
						r-=abs(b[rr]-y);
						y=b[rr];
						if(a[rr]<=x) {
							x+=a[rr];
							rr++;
							zx=0;
						} else {
							f=-1;
							zx=1;
						}
					} else break;
				} else {
					if(ll<1) break;
					if(abs(b[ll]-y)<=r) {
						r-=abs(b[ll]-y);
						y=b[ll];
						if(a[ll]<=x) {
							x+=a[ll];
							ll--;
							zx=0;
						} else {
							f=1;
							zx=1;
						}
					} else break;
				}
				if(ll>=1&&rr<=n) {
					if(x<a[ll]&&x<a[rr]) break;
				}
				if(r>=100&&x>=js) {
					if(f==1) {
						if(b[n]-y<=r) {
							long long i=lower_bound(b+1,b+1+n,y)-b;
							x+=s[n]-s[i];
							break;
						}
						long long j=lower_bound(b+1,b+1+n,y+r)-b,i;
						i=upper_bound(b+1,b+1+n,y)-b;
						if(zx==0) {
							x+=s[j-1]-s[i-1];
							r-=abs(b[j-1]-y);
							y=b[j-1];
							rr=j;
						} else {
							zx=0;
							x+=s[j-1]-s[i];
							r-=abs(b[j-1]-y);
							y=b[j-1];
							rr=j;
						}
					} else {
						if(y-b[1]<=r) {
							x+=s[ll];
							break;
						}
						long long j=upper_bound(b+1,b+1+n,y-r)-b,i;
						i=lower_bound(b+1,b+1+n,y)-b;
						x+=s[i-1]-s[j-1];
						r-=abs(b[j]-y);
						y=b[j];
						ll=j-1;
					}
				}
			}
			write(x);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}