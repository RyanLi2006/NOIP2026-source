#include<bits/stdc++.h>
using namespace std;
#define ll long long
template<typename T>inline void read(T &x){
	x = 0;int f=1,c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar(); 
	}
	x*=f;
}
int c;
const int N = 5e5+15;
ll x[N];
int n,q;
ll a[N];
ll s[N],b[N],mx[N];
void calc1(){
	for(int i = 1;i <= n;++i){
		s[i]=s[i-1]+a[i];
		b[i]=a[i]-s[i-1];
		mx[i]=max(b[i],mx[i-1]);	
	}
	int st,now;
	ll b,r,y;
	for(int i = 1;i <= q;++i){
		read(b),read(y),read(r);
		now=0;
		st = lower_bound(x+1,x+n+1,y+r)-x;
		if(st>n||x[st]>y+r)--st;
		for(int i = 20;i >= 0;--i){
			if((1<<i)>st-now)continue;
			if(mx[now+(1<<i)]<=b)now+=1<<i;
		}
		if(i!=q)printf("%lld ",b+s[now]);
		else printf("%lld",b+s[now]);
	}printf("\n");
} 

void solve(){
	read(n);read(q);
	
	for(int i = 1;i <= n;++i)read(a[i]);
	for(int i = 1;i <= n;++i)read(x[i]);
	if(c>=15&&c<=17){
		calc1();return;
	}
	ll b,r,y;
	int sl,sr,f;
	for(int i = 1;i <= q;++i){
		read(b),read(y),read(r);
		f=sl=0,sr=1;
		sr = lower_bound(x+1,x+n+1,y)-x;
		sl = sr-1;
		while(1){
			if(!r)break;
			if(f){
				if(!sl)break;
				if(r<y-x[sl])break;
				r-=y-x[sl];
				y =x[sl];
				if(b>=a[sl])b+=a[sl],--sl;
				else if(b<a[sr])break;
				else f=0;
			}
			else {
				if(sr>n)break;
				if(r<x[sr]-y)break;
				r-=x[sr]-y;
				y =x[sr];
				if(b>=a[sr])b+=a[sr],++sr;
				else if(b<a[sl])break;
				else f=1;
			}
		}
		if(i!=q)printf("%lld ",b);
		else printf("%lld",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	int T;
	read(c),read(T);
	while(T--)solve();
	return 0;
} 
