#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=600005,mod=1000000007;
inline void ckmin(int& x,int y){x=min(x,y);}
inline void ckmax(int& x,int y){x=max(x,y);}
inline void ckmul(int& x,int y){x=(x*y)%mod;}
int _,__,n,q,x,y,a[N];
void genshin(){
	scanf("%lld%lld",&n,&q);
	rep(i,1,n) scanf("%lld%lld",&x,&a[i]);
	rep(i,2,n) scanf("%lld%lld",&x,&y);
	sort(a+1,a+n+1);
	while(q--){
		scanf("%lld%lld",&x,&y);
		printf("%lld ",a[n-x+1]);
	}
	printf("\n");
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&__,&_);
	while(_--) genshin();
	return 0;
}
/*
Every motion turns the wonder into light
Take my hand and make the puppet come alive
Let the stars collide and shatter in the night
May all elation will live on and never die

12:47 IF YOU DON'T KNOW HOW TO SET PARTIAL POINTS THEN JUST DON'T SET IT.
*/
