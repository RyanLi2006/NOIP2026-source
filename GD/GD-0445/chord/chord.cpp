#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int BUFSIZE=1<<20;
char ibuf[BUFSIZE],*Is=ibuf,*It=ibuf;
inline char gc(){if(Is==It)It=(Is=ibuf)+fread(ibuf,1,BUFSIZE,stdin);return Is==It?EOF:*Is++;}
inline int read(){
	int x=0,f=1;char c=gc();
	while(!isdigit(c)){if(c=='-')f=-1;c=gc();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=gc();
	return x*f;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const ll INF=5e18;
int c,T,l,r,d,num;
ll ans;
int GCD(int x,int y){return y?GCD(y,x%y):x;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		l=read(),r=read(),ans=INF;
		if(l>r)swap(l,r);
		d=r-l,num=sqrt(d);
		if(!d)ans=l;
		for(int i=1,nl,nr,j;i<=num;i++)if(!(d%i))
			nl=((l-1)/i+1)*i,nr=((r-1)/i+1)*i,j=d/i,
			ans=min(ans,1ll*nl/GCD(nl,nr)*nr),
			nl=((l-1)/j+1)*j,nr=((r-1)/j+1)*j,
			ans=min(ans,1ll*nl/GCD(nl,nr)*nr);
		write(ans),putchar('\n');
	}
    return 0;
}
