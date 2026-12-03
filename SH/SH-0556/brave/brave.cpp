#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[500009],l,r,x[500009],pre[500009],sum[500009],tim[500009],n,q,b,y,k;
ll read(){
	ll ret=0,ty=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')
			ty=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret*ty;
} 
void write(ll num){
	if(num<0){
		putchar('-');
		num=-num;
	}
	if(num>9)
		write(num/10);
	putchar(num%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++)
			a[i]=read();
		for(ll i=1;i<=n;i++)
			x[i]=read();
		if(18<=c&&c<=19){
			for(ll i=1;i<=n;i++)
				pre[i]=max(pre[i-1],a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
			pre[n+1]=1e18;
		}
		x[0]=-1e18;
		while(q--){
			b=read(),y=read(),k=read();
			if(18<=c&&c<=19){
				ll ra=upper_bound(pre+1,pre+n+2,b)-pre-1;
				ll lb=0,rb=n;
				while(lb<rb){
					ll mid=(lb+rb+1)/2;
					if(x[mid]-y<=k)
						lb=mid;
					else
						rb=mid-1;
				}
				ll ans=b+sum[min(ra,rb)];
				write(ans),putchar(' ');
				continue;
			}
			l=upper_bound(x,x+n+1,y)-x-1,r=l+1;
			while(k>0){
                bool ok=0;
				while(r<=n){
					k-=x[r]-y;
					if(k<0)
						break;
					y=x[r];
					if(a[r]<=b)
						b+=a[r],ok=1;
					else
						break;
					r++;
				}
				if(r==n+1||k<=0)
					break;
				while(l>0){
					k-=y-x[l];
					if(k<0)
						break;
					y=x[l];
					if(a[l]<=b)
						b+=a[l],ok=1;
					else
						break;
					l--;
				}
				if(l==0||!ok)
					break;
			}
			write(b),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
