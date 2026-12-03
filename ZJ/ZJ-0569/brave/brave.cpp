#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,t,n,q,x,fa,ff,y,z,maxl,maxr,to,now,ti,ip,i;
ll a[500005];
bool f[500005];
vector<ll> d;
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
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--) {
		n=read();
		q=read();
		for(i=1; i<=n; i++) {
			a[i]=read();
			f[i]=1;
		}
		for(i=1; i<=n; i++) {
			x=read();
			d.push_back(x);
		}
		while(q--) {
			y=read();
			x=read();
			z=read();
			for(i=1; i<=n; i++) {
				f[i]=1;
			}
			fa=1;
			ti=0;
			ip=x;
			ff=1;
			maxr=LLONG_MIN;
			maxl=LLONG_MAX;
			while(ti<=z&&ff==1) {
				now=lower_bound(d.begin(),d.end(),ip)-d.begin();
//				write(fa);
//				putchar(' ');
//				write(y);
//				putchar(' ');
//				write(now);
//				putchar(' ');
//				write(d[now]);
//				putchar(' ');
//				write(ip);
//				putchar(' ');
//				write(to);
//				putchar('\n');
				if(fa==1) {
					to=now+1;
					while(f[to]==0&&to<n) {
						to++;
					}
					ti+=d[to-1]-ip;
					if(ti<=z) {
						if(a[to]>y) {
							fa*=-1;
							if(maxr==to) {
								ff=0;
								break;
							}
							maxr=to;
							ip=d[to-1]-1;
							ti++;
						} else {
							y+=a[to];
							f[to]=0;
							ip=d[to-1]+1;
							ti++;
							if(to==n&&f[to]==0) {
								break;
							}
						}
					}
				} else {
					to=now ;
					while(f[to]==0&&to>1) {
						to--;
					}
					ti+=ip-d[to-1];
					if(ti<=z) {
						if(a[to]>y) {
							fa*=-1;
							if(maxl==to) {
								break;
							}
							maxl=to;
							ip=d[to-1]+1;
							ti++;
						} else {
							y+=a[to];
							f[to]=0;
							ip=d[to-1]-1;
							ti++;
							if(to==1&&f[to]==0) {
								break;
							}
						}
					}
				}
			}
			write(y);
			if(q!=0){
				putchar(' ');
			}
			else{
				putchar('\n');
			}
		}
		d.clear();
		for(i=1; i<=n; i++) {
			a[i]=0;
		}
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000000

*/
