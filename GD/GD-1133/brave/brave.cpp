#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10,M=30,inf=1e15,Lo=20;
ll read() {
	ll ans=0,f=1;
	char s=' ';
	while(!('0'<=s&&s<='9')) {
		s=getchar();
		if(s=='-')f=-1;
	}
	while('0'<=s&&s<='9') {
		ans=ans*10+s-'0';
		s=getchar();
	}
	return ans*f;
}
void write(ll x) {
	if(x<0) {
		x=-x;
		putchar('-');
	}
	if(x>9)write(x/10);
	putchar('0'+x%10);
}
ll T,n,Q;
struct ss {
	ll a,x,nx,la;
	bool operator<(const ss& o)const {
		return x<o.x;
	}
} a[N];
map<ll,bool>mp;
void sol() {
	ll b=read(),zb=read(),tim=read();
	a[n+1].la=n;
	a[n+1].nx=n+1;
	a[0].nx=1;
	a[0].la=0;
	mp.clear();
	for(ll i=1; i<=n; i++) {
		a[i].nx=i+1;
		a[i].la=i-1;
	}
	if(zb>a[n].x) {
		write(b);
		return;
	}
	ll it=lower_bound(a+1,a+n+1,(ss) {
		0,zb,0,0
	})-a;
	ll l=a[it].la,r=a[it].nx,no=it,fx=1;
	tim-=a[it].x-zb;
	if(tim<0) {
		write(b);
		return;
	}
	if(b<a[it].a) {
		mp[it]=1;
		r=it;
		fx=-1;
	} else {
		b+=a[it].a;
		a[a[it].la].nx=a[it].nx;
		a[a[it].nx].la=a[it].la;
	}
	while(1) {
		if(fx==1&&r==n+1){
			write(b);
			return;
		}
		if(fx==-1&&l==0){
			write(b);
			return;
		}
		tim-=abs(a[no].x-a[((fx==1)?r:l)].x);
		no=((fx==1)?r:l);
		if(tim<0) {
			write(b);
			return;
		}
		if(b<a[no].a) {
			if(mp[no]) {
				write(b);
				return;
			}
			mp[no]=1;
			fx*=-1;
		} else {
			b+=a[no].a;
			a[a[no].la].nx=a[no].nx;
			a[a[no].nx].la=a[no].la;
			if(fx==1)
				r=a[no].nx;
			else
				l=a[no].la;
		}
	}
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();
	T=read();
	while(T--) {
		n=read();
		Q=read();
		for(ll i=1; i<=n; i++)a[i].a=read();
		for(ll i=1; i<=n; i++)a[i].x=read();
		while(Q--) {
			sol();
			if(Q!=0)
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
//36
