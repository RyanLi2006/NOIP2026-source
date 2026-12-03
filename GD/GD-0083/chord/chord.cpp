#include<bits/stdc++.h>

#define int ll
#define ll long long

using namespace std;

int read() {
	int x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0') f=(ch=='-'?-1:1),ch=getchar();
	while(ch<='9'&&ch>='0') x=x*10+ch-'0',ch=getchar();
	return x*f;
}

const int maxn = 200050;

int a,b;

int gcd(int x,int y) {
	return __gcd(x,y);
}

int calc(int x,int a,int b) {
//	cout<<x<<' '<<a<<' '<<b<<' '<<((b+x)/gcd(b+x,a-b))*(a+x)<<'\n';
	return ((b+x)/gcd(b+x,a-b))*(a+x);
}

void work() {
	a=read(),b=read();
	if(a<b) swap(a,b);
	int d=a-b,ans=a*b/gcd(a,b);
	for(int i=1;i*i<=d;i++) if(d%i==0) {
		int x=i-b;
		if(x>=0) ans=min(ans,calc(x,a,b));
		x=(d/i)-b;
		if(x>=0) ans=min(ans,calc(x,a,b));
	}
	if(d!=0&&d-b%d!=0) ans=min(ans,calc(d-(b%d),a,b));
	cout<<ans<<'\n';
}

signed main() {

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int _=1; int c=read();
	_=read();

	while(_--)
		work();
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

