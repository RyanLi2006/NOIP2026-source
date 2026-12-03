#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,n) for(int i=(a);i<=(n);++i)
#define per(i,a,n) for(int i=(n);i>=(a);--i)
#define SZ(x) ((int)(x).size())

typedef long long ll;
typedef pair<int,int> pii;

const int maxn=1e5+10;


inline ll calc(int d,int a,int b){
	if(a%d!=b%d) return 0;
	ll x=a+(d-a%d),y=b+(d-b%d);
	return x/d*y;
}

inline void solve(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a>b) swap(a,b);
	int l=b-a,o=sqrt(l);
	if(l==0){
		printf("%d\n",a);
		return;
	}
	ll res=1ll*a/__gcd(a,b)*b;
	rep(i,1,o+1){
		if(l%i!=0) continue;
		res=min(calc(i,a,b),res);
		res=min(calc(l/i,a,b),res);
	} 
	printf("%lld\n",res);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_=1;
	scanf("%d%d",&c,&_);
	while(_--) solve();
} 
