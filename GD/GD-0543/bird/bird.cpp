#include <bits/stdc++.h>
using namespace std;
#define ll long long
template<typename T>void read(T &x){
	x=0;char c=getchar();int f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(; isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-'0';
	x*=f;
}
const ll P=1e9+7,N=5010;
ll qpow(ll a,ll b){
	ll res=1;
	for(;b;b>>=1,a=a*a%P) if(b&1) res=res*a%P;
	return res;
}
int a[N];
ll s[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;read(c);read(T);
	while(T--){
		int n;ll p;read(n);read(p);
		memset(a,0,sizeof a);
		memset(s,0,sizeof s);
		for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
		
	}
	
	return 0;
}
