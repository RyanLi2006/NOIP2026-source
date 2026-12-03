#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define intt __int128
using namespace std;
inline ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<3)+(k<<1)+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<10){
		putchar(x+'0');
		return;
	}
	else{
		write(x/10);
		putchar(x%10+'0');
	}
}
int n,q;
ll a[1000010];
ll x[1000010];
ll bb[1000010];
ll sum[1000010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();ll maxa=0;
		for(int i=1;i<=n;i++) a[i]=read(),maxa=max(maxa,a[i]);
		for(int i=1;i<=n;i++) x[i]=read(),sum[i]=sum[i-1]+a[i];
		ll b=0,fir=0;
		for(int i=1;i<=n;i++){
			if(b<a[i]){
				fir+=a[i]-b;
				b=a[i];
			}
			b+=a[i];
			bb[i]=fir;
		}
		a[0]=1e18;x[0]=-1e18;
		a[n+1]=1e18;x[n+1]=-1e18;
		for(int i=1;i<=q;i++){
			ll b=read(),y=read(),rr=read();
			int l=0,r=n+1;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(x[mid]<y) l=mid;
				else r=mid-1;
			}
			if(l==n+1){
				write(b);
				putchar(' ');
				continue;
			}
			if(y<x[1]){
				int lp=0,rp=n;
				while(lp<rp){
					int midp=(lp+rp+1)>>1;
					if(bb[midp]>b||x[midp]-y>rr) rp=midp-1;
					else lp=midp;
				}
				printf("%lld ",sum[lp]+b);
				continue;
			}
			r=l+1;
			int dir=1;
			while(rr>0){
				if(dir==1){
					if(r==n+1) break;
					if(b>maxa){
						int lp=r-1,rp=n;
						while(lp<rp){
							int midp=(lp+rp+1)>>1;
							if(x[midp]-y<=rr) lp=midp;
							else rp=midp-1;
						}
						b+=sum[lp]-sum[r-1];
						break;
					}
					if(a[r]<=b&&rr>=x[r]-y){
						b+=a[r];
						rr-=x[r]-y;
						y=x[r];r++;
					}
					else if(a[l]<=b&&rr>=x[r]-x[l]+x[r]-y){
						b+=a[l];
						dir=0;
						rr-=x[r]-x[l]+x[r]-y;
						y=x[l];l--;
					}
					else break;
				}
				else if(dir==0){
					if(l==0) break;
					if(b>maxa){
						int lp=1,rp=l+1;
						while(lp<rp){
							int midp=(lp+rp)>>1;
							if(y-x[midp]<=rr) rp=midp;
							else lp=midp+1;
						}
						b+=sum[l]-sum[lp-1];
						break;
					}
					if(a[l]<=b&&rr>=y-x[l]){
						b+=a[l];
						rr-=y-x[l];
						y=x[l];l--;
					}
					else if(a[r]<=b&&rr>=x[r]-x[l]+y-x[l]){
						b+=a[r];
						dir=1;
						rr-=x[r]-x[l]+y-x[l];
						y=x[r];r++;
					}
					else break;
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n'); 
	}
	return 0; 
} 
/*
tui yi ge 

qi lai ,zou tou wu lu de oier.
qi lai ,bei bi wu nai de xin jing sheng.
man qiang de nu huo yi jing yan shao.
yao wei AC er dou zheng.
*/
