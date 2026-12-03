#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5+5;
inline ll read(){
	ll f=1,w=0;
	char ch=getchar();
	for(;ch>'9' or ch<'0';ch=getchar())if(ch=='-') f=-1;
	for(;ch>='0' and ch<='9';ch=getchar()) w=w*10+ch-'0';
	return f*w;
}
inline void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10),x%=10;
	putchar(x+'0');
}
ll c,t,n,q,a[N],x[N],b,y,h,vis[N],p[N];
inline void workc(){
	n=read(),q=read();
	for(ll i=1;i<=n;i++){
		a[i]=read();
		p[i]=p[i-1]+a[i];
		vis[i]=0;
	}
	for(ll i=1;i<=n;i++){
		x[i]=read();
	}
	ll now=0;
	for(ll i=1;i<=n;i++){
		if(now<a[i]){
			vis[i]=a[i]-now;
			now=a[i];
		}now+=a[i];
		vis[i]+=vis[i-1];
	}
	while(q--){
		b=read(),y=read(),h=read();
		ll l=1,r=n,mid,sum=0;
		while(l<=r){
			mid=(l+r)/2;
			if(x[mid]<=y+h) sum=mid,l=mid+1;
			else r=mid-1;
		}
		ll sum2=0;
		l=1,r=n;
		while(l<=r){
			mid=(l+r)/2;
			if(vis[mid]<=b) sum2=mid,l=mid+1;
			else r=mid-1;
		}
//		write(sum),write(sum2),
		write(p[min(sum,sum2)]+b);
		if(q!=0) putchar(' ');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if(c>=15 and c<=17){
		while(t--){
			workc();
			putchar('\n');
		}
		return 0;
	}
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		for(ll i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=read(),y=read(),h=read();
			ll l=0,r=n+1;
			for(ll i=1;i<=n;i++){
				if(x[i]>y){
					l=i-1,r=i;
					break;
				}
			}
			while(l>=1 or r<=n){
				for(;r<=n;r++){
					h-=abs(x[r]-y);
					y=x[r];
					if(h<0) break;
					if(a[r]<=b) b+=a[r];
					else break;
				}
				if(h<=0 or a[l]>b or r>n) break; 
				for(;l>=1;l--){
					h-=abs(x[l]-y);
					y=x[l];
					if(h<0) break;
					if(a[l]<=b) b+=a[l];
					else break;
				}
				if(a[r]>b or h<=0 or l<1) break;
			}
			write(b);
			if(q!=0) putchar(' ');
		}putchar('\n'); 
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
