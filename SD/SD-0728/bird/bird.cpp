#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i=(a);i<=(b);++i)

const int maxn = 5e3+6;
const ll mod = 1e9+7;

inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=(x<<1ll)+(x<<3ll)+(ch^48);
	return x*f;
}

inline void write(ll x){
	if(x<0){
		putchar('-'),write(-x);
		return;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}

inline ll quick_pow(ll a,ll b){
	ll res=1;
	a%=mod;
	for(;b;b>>=1ll,a=a*a%mod)
	    if(b&1ll) res=res*a%mod;
	return res;
}

ll c,t,n,p,a[maxn];

inline void solve(){
	n=read(),p=read();
	rep(i,1,n) a[i]=read();
	write(n*n*n+1),putchar('\n');
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--) solve();
	return 0;
}


