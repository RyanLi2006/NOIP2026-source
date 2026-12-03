#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10^48);
}
inline ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	return gcd(y,x%y);
}
inline ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
inline ll min(ll x,ll y){
	return x<y?x:y;
}
const int N=1e5+5;
ll T=1,C,a,b,p[N],cnt;
bool vis[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read();
	T=read();
	for(ll i=2;i<=32000;i++){
		if(!vis[i]){
			p[++cnt]=i;
			for(ll j=i;j<=32000;j+=i){
				vis[i]=true;
			}
		}
	}
	while(T--){
		a=read();
		b=read();
		if(a<b) swap(a,b);
		if(gcd(a,b)==b){
			write(a);
			putchar('\n');
			continue;
		}
		ll c=a-b,ans=lcm(a,b);
		if(c==1){
			write(lcm(a,b));
			putchar('\n');
			continue;
		}
		if(c<=10000){
			for(ll i=1;i<=c;i++){
				ans=min(ans,lcm(a+i,b+i));
			}
			write(ans);
			putchar('\n');
			continue;
		}
		bool f=false;
		for(int i=1;i<=cnt;i++){
			if(c%p[i]==0){
				f=true;
				break;
			}
		}
		if(!f){
			ll l=c-b%c,g=a+l,h=b+l;
			write(min(ans,lcm(g,h)));
			putchar('\n');
			continue;
		}
		if(b>=c){
			ll l=c-b%c,g=a+l,h=b+l;
			write(min(ans,lcm(g,h)));
			putchar('\n');
			continue;
		}
		for(int i=1;i<=cnt;i++){
			if(c<p[i]) 
			if(c%p[i]==0){
				ll l=p[i]-b%p[i],g=a+l,h=b+l;
				ans=min(ans,lcm(g,h));
			}
		}
		ll l=c-b%c,g=a+l,h=b+l;
		ans=min(ans,lcm(g,h));
		write(ans);
		putchar('\n');
	}
	return 0;
}
