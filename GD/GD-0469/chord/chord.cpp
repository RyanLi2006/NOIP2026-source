#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=ll>T read(T&&x=T()){
	x=0;int f=1;
	char c=gc();
	while(!isdigit(c))
		f-=(c=='-')<<1,c=gc();
	while(isdigit(c))
		x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=f;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		ll a=read(),b=read();
		if(a>b)swap(a,b);
		ll p=b-a;
		ll ans=a*b/__gcd(a,b);
		auto chk=[&](int d){
			ll x=((a-1)/d+1)*d-a;
			ans=min(ans,(a+x)/__gcd(a+x,b-a)*(b+x));
		};
		for(int i=1;i*i<=p;i++)if(p%i==0){
			chk(i);chk(p/i);
		}
		cout<<ans<<endl;
	}
}