#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll t,a,b,x,y,s,ans,i,c,d,xx,yy,xxx,yyy,j,tot;
bool p[10000005];
ll g[700005];
ll read() {
	ll k=0;
	ll f=1;
	char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') {
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x<10) {
		putchar(x+'0');
	} else {
		write(x/10);
		putchar(x%10+'0');
	}
	return ;
}
void solve1(ll aa,ll bb,ll dd) {
	xx=int(aa/dd)+1;
	yy=int(bb/dd)+1;
	ans=min(ans,x*d/__gcd(x*d,y*d)*y*d);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	if(c>=1&&c<=9) {
		while(t--) {
			a=read();
			b=read();
			ans=LLONG_MAX;
			for(i=0; i<=10000; i++) {
				s=(a+i)/__gcd(a+i,b+i)*(b+i);
				ans=min(ans,s);
			}
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	if(c>=10&&c<=12) {
		while(t--) {
			a=read();
			b=read();
			ans=a/__gcd(a,b)*b;
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	if(c>=13&&c<=15) {
		while(t--) {
			a=read();
			b=read();
			if(a>b) {
				swap(a,b);
			}
			ans=LLONG_MAX;
			for(i=0; i<=10000; i++) {
				s=(a+i)/__gcd(a+i,b+i)*(b+i);
				ans=min(ans,s);
			}
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	if(c>=16&&c<=18) {
		while(t--) {
			a=read();
			b=read();
			if(a>b) {
				swap(a,b);
			}
			d=b-a;
			x=int(a/d)+1;
			y=int(b/d)+1;
			ans=x*d/__gcd(x*d,y*d)*y*d;
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	if(c>=19&&c<=20) {
		while(t--) {
			a=read();
			b=read();
			ans=LLONG_MAX;
			for(i=0; i<=100000; i++) {
				s=(a+i)/__gcd(a+i,b+i)*(b+i);
				ans=min(ans,s);
			}
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	return 0;
}
