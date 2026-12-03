#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) for(int i=1;i<=n;i++)
#define tf(n) for(int i=1;i<=n;i++)
#define nF(i) for(int i=1;i<=n;i++)
#define nf() for(int i=1;i<=n;i++)
#define fin(x) freopen(#x".in","r",stdin)
#define fout(x) freopen(#x".out","w",stdout)
#define file(x) (fin(x),fout(x))
inline ll read(){
	short f=1;ll x=0;char c=getchar();
	while(c<48||c>57){
		if(c==45)f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0)putchar(45),x=~x+1;
	if(x>9)write(x/10);
	putchar(x%10|48);
}
auto File=file(chord);
int c=read(),T=read();
signed main(){
	while(T--){
		ll a=read(),b=read();
		if(a==b){
			write(a),putchar(10);
			continue;
		}
		if(a>b)swap(a,b);
		ll d=b-a;
		ll ans=a*b;
		vector<ll>cand;
		for(ll r=1;r*r<=d;r++){
			if(d%r==0)cand.pb(r),cand.pb(d/r);
		}
		for(ll r:cand){
			ll A=(a-1)/r*r+r,B=A+d;
			ans=min(ans,A/r*B);
		}
		write(ans);putchar(10);
	}
}
