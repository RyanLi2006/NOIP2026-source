#include <cstdio>
using namespace std;
#define ll long long

inline ll gcd(ll x,ll y) {
	return y? gcd(y,x%y):x;
}

inline void swap(ll &x,ll &y) {
	ll tmp=x;
	x=y;
	y=tmp;
}

void solve() {
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	ll k=b-a;
	bool f=false;
	for(int i=1;i*i<=k;i++) if(k%i==0) {f=true; break;}//check prim
	if(a==b) {
		printf("%lld\n",a);
		return;
	} else if(!f) {
		printf("%lld\n",a*b);
		return;
	} else if(a==1) {
		printf("%lld\n",b);
		return;
	}
	if(a<=k) {
		int i=a;
		if(a*a<=k) {
			for(;i*i<=k;i++) {
				if(k%i==0) {
					printf("%lld\n",i-a+b);
					return;
				}
			}
		}
		for(;i<=k;i++) {
			if(k%i==0) {
				printf("%lld\n",i-a+b);
				return;
			}
		}
	} else {
		while(k<b) k+=k;
		a=b-k;
		b=k;
		printf("%lld\n",a*b/gcd(a,b));
	}
}


void solve_A() {
	ll a,b;
	scanf("%lld%lld",&a,&b);
	printf("%lld\n",a*b);
}

void solve_C() {
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	printf("%lld\n",(b-a)<<1);
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) {
		if(10<=c && c<=12) solve_A();
		else if(16<=c && c<=18) solve_C();
		else solve();
	}
	return 0;
}