#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e16;
const int N=5e5+10;
inline ll read(){
	ll w=0,f=1;
	char ch=getchar();
	while(ch<'0' || '9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		w=(w<<3)+(w<<1)+(ch^48);
		ch=getchar();
	}
	return w*f;
}
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int c,t,n,q;
ll a[N],x[N],minn[N],sum[N],b,y,r;
signed main(){
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		a[n+1]=0;x[n+1]=INF;x[0]=-INF;
		minn[0]=0;sum[0]=0;
		for(int i=1;i<=n;i++) minn[i]=max(minn[i-1],a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
		while(q--){
			b=read();y=read();r=read();
			if(y<x[1]){
				int pos=upper_bound(minn+1,minn+1+n,b)-minn;
				int pos1=upper_bound(x+1,x+1+n,r+y)-x;
				pos=min(pos,pos1);
				b+=sum[pos-1];
				write(b);if(q!=0) putchar(' ');
				continue;
			}
			ll L=y,R=y,d=1;
			while(1){
				if(d){
					if(y>x[n]) break;
					int pos=lower_bound(x+1,x+1+n,y)-x;
					ll yR=R;
					r-=(x[pos]-y);
					if(r<0) break;
					R=x[pos];
					//cerr<<y<<' '<<pos<<'\n';
					//cerr<<b<<'\n';
					for(int i=pos;i<=n;i++){
						if(b>=a[i]){
							b+=a[i];
							if(i<=n){
								R=x[i+1];
								r-=(x[i+1]-x[i]);
								if(r<0) break;
							}
						}else break;
					}
					//cerr<<b<<' '<<r<<'\n';
					if(r<0 || yR==R) break;
					d=0;
					y=L;r-=(R-L);
					if(r<0) break;
				}else{
					if(y<x[1]) break;
					int pos=upper_bound(x+1,x+1+n,y)-x-1;
					ll yL=L;
					r-=(y-x[pos]);
					if(r<0) break;
					L=x[pos];
					for(int i=pos;i>=1;i--){
						if(b>=a[i]){
							b+=a[i];
							if(i>=1){
								L=x[i-1];
								r-=(x[i]-x[i-1]);
								if(r<0) break;
							}
						}else break;
					}
					if(r<0 || yL==L) break;
					d=1;
					y=R;r-=(R-L);
					if(r<0) break;
				}
			}
			write(b);if(q!=0) putchar(' ');
		} 
		putchar('\n');
	}
	return 0;
}
