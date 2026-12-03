#include<iostream>
#include<cmath>
using namespace std;
#define ll long long
const int MAXN=5e5+5;
int c,T;
int n,q;
ll x[MAXN],a[MAXN];
int pre[MAXN],nxt[MAXN];
int bs(int l,int r,ll num){
	while (l<=r){
		int mid=(l+r)/2;
		if (num<=x[mid]) r=mid-1;
		else l=mid+1;
	}
	return l;
}
void solve1(){
	while (q--){
		for (int i=1;i<=n;i++) pre[i]=i-1,nxt[i]=i+1;
		ll b,y,r;
		scanf("%lld %lld %lld",&b,&y,&r);
		int pos=bs(1,n,y);
		r-=x[pos]-y;
		int dir=1;
		while (r>=0){
			if ((dir==-1 && pos==0) || (dir==1 && pos==n+1)) break;
			if (b>=a[pos]){
				b+=a[pos];
				pre[nxt[pos]]=pre[pos];
				nxt[pre[pos]]=nxt[pos];
			}
			else dir=-dir;
			int npos=pos;
			if (dir==1) npos=nxt[pos];
			else npos=pre[pos];
			if (npos==0 || npos==n+1) break;
			if (a[npos]>b && a[pos]>b) break;
			r-=abs(x[npos]-x[pos]);
			pos=npos;
		}
		printf("%lld ",b);
	}
	printf("\n");
}
ll f[MAXN],s[MAXN];
int bs2(int l,int r,ll x){
	while (l<=r){
		int mid=(l+r)/2;
		if (f[mid]<=x) l=mid+1;
		else r=mid-1;
	}
	return r;
}
void solveC(){
	for (int i=1;i<=n;i++) {
		s[i]=a[i]+s[i-1];
		f[i]=max(f[i-1],a[i]-s[i-1]);
	}
	while (q--){
		ll b,y,r;
		scanf("%lld %lld %lld",&b,&y,&r);
		int pos=bs(1,n,y+r);
		if (x[pos]!=y+r) pos--;
		pos=min(pos,bs2(1,n,b));
		printf("%lld ",b+s[pos]);
	}
	printf("\n");
}
void solveB(){
	for (int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
	while (q--){
		ll b,y,r;
		scanf("%lld %lld %lld",&b,&y,&r);
		int pos=bs(1,n,y);
		r-=x[pos]-y;
		int dir=1;
		for (int i=max(1,pos-35);i<=min(pos+35,n);i++) pre[i]=i-1,nxt[i]=i+1;
		while (r>=0){
			if (b>=30){
				if (dir==-1){
					int pos2=bs2(1,n,x[pos]-r);
					if (x[pos2]!=x[pos]-r) pos2++;
					b+=s[pos]-s[pos2-1];
				}
				else{
					int pos2=bs2(1,n,x[pos]+r);
					b+=s[pos2]-s[pos-1];
				}
				break;
			}
			if ((dir==-1 && pos==0) || (dir==1 && pos==n+1)) break;
			if (b>=a[pos]){
				b+=a[pos];
				pre[nxt[pos]]=pre[pos];
				nxt[pre[pos]]=nxt[pos];
			}
			else dir=-dir;
			int npos=pos;
			if (dir==1) npos=nxt[pos];
			else npos=pre[pos];
			if (npos==0 || npos==n+1) break;
			if (a[npos]>b && a[pos]>b) break;
			r-=abs(x[npos]-x[pos]);
			pos=npos;
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while (T--){
		scanf("%lld %lld",&n,&q);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
		if (1<=c && c<=9) solve1();
		else if (10<=c && c<=12) solveB();
		else if (15<=c && c<=17) solveC();
	}
	return 0;
}
