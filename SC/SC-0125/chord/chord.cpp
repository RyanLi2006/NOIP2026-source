#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=0x3f3f3f3f3f3f3f3f;
template <typename T> void read(T &x){
	x=0;int f=1;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+(c^48);
	x*=f;
}
template <typename T> void print(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) print(x/10);
	putchar((x%10)^48);
}
int c,T;
ll x,y;
inline ll calc(ll x,ll tmp){
	return (x+tmp-1)/tmp*tmp;
}
inline void solve(){
	read(x);read(y);
	if(x>y)swap(x,y);
	if(x==y){
		print(x);
		putchar('\n');
		return ;
	}
	ll del=y-x;
	__int128 ans=INF;
	for(ll i=1;i*i<=del;++i){
		if(del%i==0){
			ll needx=calc(x,i);
			ll needy=calc(y,i);
			ll GCD=__gcd(needx,needy);
			ans=min(ans,(__int128)needx/GCD*needy);
			needx=calc(x,del/i);
			needy=calc(y,del/i);
			GCD=__gcd(needx,needy);
			ans=min(ans,(__int128)needx/GCD*needy);
		}
	}
	print(ans);
	putchar('\n');
	return ;
}
signed main(){
//	freopen("chord6.in","r",stdin);
//	freopen("my.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	read(c);read(T);
	while(T--)
		solve();
	return 0;
}