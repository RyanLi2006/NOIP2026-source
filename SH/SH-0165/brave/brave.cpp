//give me 1= please my dear father C_F
//give me 1= please my dear father _C_
//give me 1= please my dear father C_F
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],qz[N],f[N];
namespace Brute {
	void mian() {
		while (q--) {
			int b,y,t;scanf("%lld%lld%lld",&b,&y,&t);
			swap(b,y);
			int l=upper_bound(x+1,x+n+1,b)-x-1,r=l+1;
			if (r>n) {printf("%lld ",y);continue;}
			int lr=0;t-=x[r]-b,b=x[r];//0->r,1->l
			int prel=l,prer=r,ct=1;
			while (t>=0) {
				if (ct>=10) break;
//				cerr<<"fffff "<<l<<' '<<r<<' '<<t<<' '<<b<<endl;
				if (!lr) {
					if (a[r]>y) lr=1;
					else if (r==n+1) break;
					else y+=a[r++];
				}else {
					if (a[l]>y) lr=0;
					else if (l==0) break;
					else y+=a[l--];
				}
//				cerr<<"man. "<<y<<endl; 
				if (l==prel && r==prer) ct++;
				else ct=1,prel=l,prer=r;
				if (!lr) t-=(x[r]-b),b=x[r];
				else t-=(b-x[l]),b=x[l];
			}
			printf("%lld ",y);
		}
		putchar('\n');
	}
}
namespace SpecialB {
	void mian() {
		for (int i=1; i<=n; i++) qz[i]=qz[i-1]+a[i];
		while (q--) {
			int b,y,t;scanf("%lld%lld%lld",&b,&y,&t);
			swap(b,y);
			int l=upper_bound(x+1,x+n+1,b)-x-1,r=l+1;
			if (r>n) {printf("%lld ",y);continue;}
			int lr=0;t-=x[r]-b,b=x[r];//0->r,1->l
			int prel=l,prer=r,ct=1;
			while (t>=0) {
				if (ct>=10) break;
//				cerr<<"fffff "<<l<<' '<<r<<' '<<t<<' '<<b<<endl;
				if (!lr) {
					if (a[r]>y) lr=1;
					else if (r==n+1) break;
					else y+=a[r++];
				}else {
					if (a[l]>y) lr=0;
					else if (l==0) break;
					else y+=a[l--];
				}
				if (y>=30) break;
//				cerr<<"man. "<<y<<endl; 
				if (l==prel && r==prer) ct++;
				else ct=1,prel=l,prer=r;
				if (!lr) t-=(x[r]-b),b=x[r];
				else t-=(b-x[l]),b=x[l];
			}
			if (y>=30 && t>=0) {
				int p;
				if (!lr) {
					p=upper_bound(x+1,x+n+1,b+t)-x-1;
					y+=qz[p]-qz[r-1];
				}else {
					p=lower_bound(x+1,x+n+1,b-t)-x;
					y+=qz[l]-qz[p-1];
				}
//				cerr<<"PPP "<<p<<endl;
			}
			printf("%lld ",y);
		}
		putchar('\n');		
	}
}
namespace SpecialC {
	void mian() {
		for (int i=1; i<=n; i++)
			f[i]=max(f[i-1],a[i]-qz[i-1]),qz[i]=qz[i-1]+a[i];
		while (q--) {
			int atk,pos,tim;scanf("%lld%lld%lld",&atk,&pos,&tim);
			int lim=upper_bound(x+1,x+n+1,pos+tim)-x-1;
			int p=upper_bound(f+1,f+lim+1,atk)-f-1;
			printf("%lld ",atk+qz[p]);
		}
		putchar('\n');
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--) {
		scanf("%lld%lld",&n,&q);
		for (int i=0; i<=n+100; i++) a[i]=x[i]=0;
		for (int i=1; i<=n; i++) scanf("%lld",a+i);
		for (int i=1; i<=n; i++) scanf("%lld",x+i);
		if (c>=10 && c<=12) SpecialB::mian();
		else if (c>=15 && c<=17) SpecialC::mian();
		else Brute::mian();
	}
	return 0;
}
/*
we have a O(min(n,r)) algorithm for every q.
this can get 36pts
and if a[i]<=30,we have O(30) for q,this is 48pts
special C is easy
so we get 64pts!!!
*/
