#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
#include<string>
#include<cstring>
using namespace std;
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
const int N=5e5+5;
struct linklab{
	int l[N],r[N];
	void init(int n){
		FOR(i,1,n){
			l[i]=i-1;
			r[i]=i+1;
		}
	}
	void del(int x){
		r[l[x]]=r[x];
		l[r[x]]=l[x];
	}
};
int c,t;
int n,q;
ll a[N],x[N];
ll pre[N],upl[N];
ll ded[N];
void threeten(){
	linklab cb;
	FOR(i,1,n) pre[i]=pre[i-1]+a[i];
	while(q--){
		ll b=lread();
		int y=iread();
		ll rr=lread();
		int s=0;
		FOR(i,1,n){
			if(x[i]>=y){
				s=i;
				break;
			}
		}
		FOR(i,max(0,s-32),min(n,s+32)){
			cb.l[i]=i-1;
			cb.r[i]=i+1;
			ded[i]=0;
		} 
		int op=0;
		while(rr>0){
			if(s<1||s>n) break;
			rr-=abs(x[s]-y);y=x[s];
			if(rr<0) break;
			if(b>=a[s]){
				b+=a[s];
				if(b>30) break;
				cb.del(s);
				if(op==0) s=cb.r[s];
				else s=cb.l[s];
			}
			else {
				if(ded[s]>=b) break;
				ded[s]=b;
				op^=1;
				if(op==0) s=cb.r[s];
				else s=cb.l[s];
			}
		}
		if(b>30&&1<=s&&s<=n&&rr>0){
			if(op==0){
				int l=s,r=n,an=s;
				while(l<=r){
					int mid=(l+r)>>1;
					if(abs(x[mid]-x[s])<=rr){
						l=mid+1;
						an=mid;
					}
					else {
						r=mid-1;
					}
				}
				b+=pre[an]-pre[s];
			}
			else {
				int an=s,l=1,r=s;
				while(l<=r){
					int mid=(l+r)>>1;
					if(abs(x[mid]-x[s])<=rr){
						r=mid-1;
						an=mid;
					}
					else {
						l=mid+1;
					}
				}
				b+=pre[s-1]-pre[an-1];
			}
		}
		printf("%lld",b);
		if(q) putchar(' ');
	}
	puts("");
	return ;
}
void halffindb(){
	FOR(i,1,n) pre[i]=pre[i-1]+a[i];
	FOR(i,1,n){
		upl[i]=a[i]-pre[i-1];
		upl[i]=max(upl[i],upl[i-1]);
	}
	while(q--){
		ll b=lread();
		int y=iread();
		ll rr=lread();
		int an=0,l=1,r=n;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]-y<=rr&&b>=upl[mid]){
				l=mid+1;
				an=mid;
			}
			else r=mid-1;
		}
		b+=pre[an];
		printf("%lld",b);
		if(q) putchar(' ');
	} 
	puts("");
	return ;
}
void bl(){
	linklab cb;
	while(q--){
		ll b=lread();
		int y=iread();
		ll r=lread();
		int s=0;
		FOR(i,1,n){
			if(x[i]>=y){
				s=i;
				break;
			}
		}
		cb.init(n);
		FOR(i,1,n) ded[i]=0;
		int op=0;
		while(r>0){
			if(s<1||s>n) break;
			r-=abs(x[s]-y);y=x[s];
			if(r<0) break;
			if(b>=a[s]){
				b+=a[s];
				cb.del(s);
				if(op==0) s=cb.r[s];
				else s=cb.l[s];
			}
			else {
				if(ded[s]>=b) break;
				ded[s]=b;
				op^=1;
				if(op==0) s=cb.r[s];
				else s=cb.l[s];
			}
		}
		printf("%lld",b);
		if(q) putchar(' ');
	} 
	puts("");
	return ;
}
void lucky(){
	bl();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=iread();
	t=iread();
	while(t--){
		n=iread();
		q=iread();
		FOR(i,1,n) a[i]=iread();
		FOR(i,1,n) x[i]=iread();
		if(c<=9){
			bl();
		}
		else if(10<=c&&c<=12){
			threeten();
		}
		else if(15<=c&&c<=17){
			halffindb();
		}
		else {
			lucky();
		}
	}
	return 0;
}

