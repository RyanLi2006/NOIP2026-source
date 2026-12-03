#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;
namespace zyx_{

ll read(){
	ll x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return x*f;
}
void print(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) print(x/10);
	putchar('0'+x%10);
	return ;
}
ll c,T,n,q,b,y,r;
ll att[N],idx[N],sum[N];
void solve1(){
	ll L=0,R=n+1;
	while(L+1<R){
		ll mid=(L+R)>>1;
		if(idx[mid]>=y) R=mid;
		else L=mid;
	}
	int fx=2;
	ll nxt=R,lb=R-1,rb=R;
	if(nxt>n||nxt<1) return ;
	while(r>0){
		ll d=abs(idx[nxt]-y);
		if(d<=r) r-=d,y=idx[nxt];
		else return ;
		if(att[lb]>b&&att[rb]>b) return ;
		if(att[nxt]<=b){
			b+=att[nxt];
			if(fx==1){
				lb--,nxt=lb;
				if(lb<1) return ;
			}else if(fx==2){
				rb++,nxt=rb;
				if(rb>n) return ;
			}
		}else{
			if(fx==1) nxt=rb,fx=2;
			else if(fx==2) nxt=lb,fx=1;
		}
	}
	return ;
}
void solve2(){
	for(int i=1;i<=n;i++){
		if(b+sum[i-1]<att[i]||idx[i]-y>r){
			b+=sum[i-1];
			return ;
		}
	}
	b+=sum[n];
	return ;
}
int my_main(){
	c=read(); T=read();
	while(T--){
		n=read(); q=read();
		for(int i=1;i<=n;i++) att[i]=read(),sum[i]=sum[i-1]+att[i];
		for(int i=1;i<=n;i++) idx[i]=read();
		while(q--){
			b=read(); y=read(); r=read();
			if(c==15||c==16||c==17) solve2();
			else solve1();
			print(b);
			putchar(' ');
		} 
		putchar('\n');
		for(int i=0;i<=n;i++) sum[i]=0;
	}
	return 0;
}

}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	zyx_::my_main();
	return 0;
}
