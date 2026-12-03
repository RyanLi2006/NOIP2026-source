#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define stg string
#define Cn const 
using namespace std;
ll read() {
	ll r=0,fl=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') fl=-fl;c=getchar();}
	while(c>='0'&&c<='9') {r=(r<<3)+(r<<1)+(c^48);c=getchar();}
	return r*fl;
}
ll id,a,b,ans;
ll gcd(ll x,ll y) {
	return (y==0)?x:gcd(y,x%y);
}
void chk(int d) {
	d=(d-b%d)%d;
	ans=min(ans,(a+d)*(b+d)/gcd(a+d,b+d));
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	id=read();
	int T=read();
	while(T--) {
		a=read();b=read();
		if(a<b) swap(a,b);
		if(a==b) cout<<a<<endl;
		else {
			ans=a*b/gcd(a,b);
			ll ch=a-b;
			for(int i=1;i*i<=ch;i++) {
				if(ch%i==0) chk(i),chk(ch/i);
			}
			cout<<ans<<endl;
		}
	}
}

