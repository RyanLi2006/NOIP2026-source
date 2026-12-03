//when you use vector or deque,
//by OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define tup array<int,3>
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
int ans;

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
int gcd(int x,int y) {
	return y?gcd(y,x%y):x;
}
int calc(int a,int b,int x) {
	int val=(x-a%x)%x; a+=val,b+=val;
	return a*b/gcd(a,b);
}
main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _=read(),T=read();
	while (T--) {
		int a=read(),b=read(); ans=1e18;
		if (a==b) { printf("%lld\n",a); continue; }
		if (a>b) swap(a,b);
		for (int i=1;i*i<=b-a;i++) {
			if ( (b-a)%i) continue;
			ans=min(ans,calc(a,b,i) );
			ans=min(ans,calc(a,b,(b-a)/i) );
		}
		printf("%lld\n",ans);
	}
	return 0;
}
//8:43
