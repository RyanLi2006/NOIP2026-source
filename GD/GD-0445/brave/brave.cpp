#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int BUFSIZE=1<<20;
char ibuf[BUFSIZE],*Is=ibuf,*It=ibuf;
inline char gc(){if(Is==It)It=(Is=ibuf)+fread(ibuf,1,BUFSIZE,stdin);return Is==It?EOF:*Is++;}
inline ll read(){
	ll x=0;int f=1;char c=gc();
	while(!isdigit(c)){if(c=='-')f=-1;c=gc();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=gc();
	return x*f;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=5e5+5;
const ll INFL=5e18;
int c,T,n,q,a[N];
ll sum[N],ned[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read(),x[n+1]=INFL,ned[n+1]=INFL;
		for(int i=1;i<=n;i++)a[i]=read(),ned[i]=max(ned[i-1],a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1,posl,posr;i<=q;i++){
			ll b=read(),y=read(),r=read();posr=lower_bound(x+1,x+n+2,y)-x,posl=posr-1;bool d=0;
			if(!posl){
				int pos=upper_bound(ned+1,ned+n+1,b)-ned-1;
				pos=min(pos,int(upper_bound(x+1,x+n+1,y+r)-x-1)),
				write(b+sum[pos]);
				if(i<q)putchar(32);
				continue;
			}
			while(1){
				if((!d && posr==n+1) || (d && !posl))break;
				if(!d){
					if(r<x[posr]-y)break;
					r-=x[posr]-y,y=x[posr];
					if(b>=a[posr])b+=a[posr],posr++;
					else{
						if(b<a[posl])break;
						else d=1;
					}
				}
				else{
					if(r<y-x[posl])break;
					r-=y-x[posl],y=x[posl];
					if(b>=a[posl])b+=a[posl],posl--;
					else{
						if(b<a[posr])break;
						else d=0;
					}
				}
			}
			write(b);
			if(i<q)putchar(32);
		}
		putchar('\n');
	}
    return 0;
}
