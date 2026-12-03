#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+10;
ll read() {
	ll x;scanf("%lld",&x);return x;
}
struct node {
	ll k,id;
	friend bool operator < (node a,node b) {
		return a.k<b.k;
	}
}o[N];
ll a[N],x[N],sum[N],tmp[N];
int c,t;
void work() {
	ll n=read(),q=read();
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	if(c>=15) {
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) o[i].k=a[i]-sum[i-1],o[i].id=i,tmp[i]=o[i].k;//表示至少需要k的攻击力才能到达这里
		sort(o+1,o+n+1);
		sort(tmp+1,tmp+n+1);
		while(q--) {
			ll b=read(),y=read(),R=read();
			ll p=upper_bound(tmp+1,tmp+n+1,b)-tmp;
			p=o[p].id;//p点打不过了
			if(p==0) p=n+1;
			p--;
			if(R<x[p]-y) {
				ll pos=upper_bound(x+1,x+n+1,R+y)-x;
				b+=sum[pos-1];
			}
			else b+=sum[p];
			printf("%lld ",b);
		}
		puts("");
		return void();
	}
	while(q--) {
		ll b=read(),y=read(),R=read();
		ll p=lower_bound(x+1,x+n+1,y)-x,l,r;
		if(x[p]==y) l=p,r=p;
		else l=p-1,r=p;
		ll flag=1;
		while(R) {
			ll d;
			if(flag) d=x[r]-y;
			else d=y-x[l];
			if(d>R) break;
			R-=d;
			if(flag) {
				if(!a[r]) break;
				y=x[r];
				if(a[r]<=b) b+=a[r],r++;
				else flag=0;
			}
			else {
				if(!a[l]) break;
				y=x[l];
				if(a[l]<=b) b+=a[l],l--;
				else flag=1;
			}
			if(b<a[l]&&b<a[r]) break;
		}
		printf("%lld ",b);
	}
	puts("");
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(c=read(),t=read();t;t--) work();
	return 0;
}
