#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define ull unsigned long long
using namespace std;

ll a,b;

ull _gcd(ull x,ull y) {
	return (y==0?x:_gcd(y,x%y));
}

void solve() {
	scanf("%lld%lld",&a,&b);
	ll d=(a>b?a-b:b-a);
	ull ans=(ull)a/_gcd(a,b)*b;
	for(ll x=1;(ull)x*x<=(ull)d;x++) {
		if(d%x!=0) continue;
		ull aa=(a+x-1)/x*x;
		ull bb=b+aa-a;
		ans=min(aa/_gcd(aa,bb)*bb,ans);
		ull y=d/x;
		aa=(a+y-1)/y*y;bb=b+aa-a;
		ans=min(aa/_gcd(aa,bb)*bb,ans);
	}
	cout<<ans<<endl;
	return ;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
