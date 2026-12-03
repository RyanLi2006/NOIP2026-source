#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
void write(__int128_t x){if(x==0) return;write(x/10);printf("%d",(int)(x%10));}
bool mbs;
const int maxn=2e5+20;
ll fw,T,a,b,p[maxn],idx;
__int128_t ans;
inline ll geta(int i){return ((a/p[i])+(a%p[i]!=0))*p[i];}
inline void solve(){
	a=read(),b=read();
	if(a>b) swap(a,b);idx=0;
	ll k=1;
	for(ll i=1;i*i<=a;i++){
		ll x=i,y=a/i;
		if((a%x==0)&&(b%x==0)) k=max(x,k);
		if((a%y==0)&&(b%y==0)) k=max(y,k);
	}
	ans=a*b/k;
	for(ll i=1;i*i<=b-a;i++) if((b-a)%i==0) p[++idx]=i,p[++idx]=(b-a)/i;
	for(int i=1;i<=idx;i++){
		ll now=geta(i),bias=now-a;
		ans=min(ans,(__int128_t)(b+bias)/p[i]*now);
	}
	write(ans);printf("\n");
}
bool mbt;
int main(){
//	cerr<<(&mbs-&mbt)/1024.0/1024.0<<endl;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fw=read(),T=read();
	while(T--) solve();
	return 0;
}