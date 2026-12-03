#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty> 
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	} 
	if(f) x=-x;
}
template <typename ty,typename ...T> 
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
ll calc(ll g,ll a,ll b) {
	ll x=(g-a%g)%g;
	a=a+x,b=b+x;
	return a/__gcd(a,b)*b;
}
void solve() {
	ll a,b;
	read(a,b);
	if(a>b) swap(a,b);
	ll t=b-a,res=a/__gcd(a,b)*b; 
	for(ll i=1;i<=t/i;i++) if(t%i==0) {
		res=min(res,calc(i,a,b));
		res=min(res,calc(t/i,a,b));
	}
	printf("%lld\n",res);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	read(c,T);
	while(T--) solve();
	return 0;
}
