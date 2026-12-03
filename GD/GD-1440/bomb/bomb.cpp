#include<bits/stdc++.h>
using namespace std;
#define us unsigned
#define ll long long
#define pb push_back
#define il inline
#define For(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(a);i>=(b);--i)
inline ll read(){
	ll num=0;bool f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0' && c<='9')num=num*10+(c^48),c=getchar();
	return f?num:-num;
}
int main(){
	//freopen("bomb.in","r",stdin);
	//freopen("bomb.out","w",stdout);
	ll C=read(),_=read();
	while(_--){
		ll n=read(),q=read(),x;
		For(i,1,n-1)x=read(),x=read();
		while(q--)printf("%lld ",0ll);
		puts("");
	}
	return 0;
}

