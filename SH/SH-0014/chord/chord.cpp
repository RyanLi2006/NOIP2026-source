#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;bool f=0;while(c<48||c>57) c=='-'&&(f=1),c=gc;while(c>47&&c<58) x=(x<<3)+(x<<1)+(c^48),c=gc;return f?-x:x;}
inline void ot(ll x){if(x<0) pc('-'),x=-x;if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
ll c,t,a,b,k,ans;
inline void chk(ll x){ans=min(ans,((a+x-1)/x)*((b+x-1)/x)*x);}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	c=rd(),t=rd();
	while(t--){
		a=rd(),b=rd(),a>b&&(swap(a,b),0);
		if(a==b){ot(a),pc('\n');continue;}
		k=b-a,ans=a*b;
		for(ll i=1;i*i<=k;++i) if(!(k%i)) chk(i),chk(k/i);
		ot(ans),pc('\n');
	}
	return 0;
}
