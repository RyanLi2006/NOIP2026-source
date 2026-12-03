#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=500010;
int read() {
	int x=0;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x;
}
ll readll() {
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x*f;
}
void prin(ll x) {
	if(x<10) {
		putchar(x+'0');
		return;
	}
	prin(x/10);
	putchar(x%10+'0');
	return;
}
int lg[N];
int n,Q;
ll a[N],x[N];
ll b[N],y[N],rp[N];
ll sum[N];
ll st[N][25];
ll st2[N][25];
void wrk() {
	for(int i=1; i<=n; i++)st[i][0]=a[i]-sum[i-1];
	for(int j=1; j<=20; j++) {
		for(int i=1; i+(1<<j)-1<=n; i++) {
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1; i<=n; i++)st2[i][0]=a[i]+sum[i];
	for(int j=1; j<=20; j++) {
		for(int i=1; i+(1<<j)-1<=n; i++) {
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	return;
}
ll ask(int l,int r) {
	if(l>r)return -1e18;
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
ll ask2(int l,int r) {
	if(l>r)return -1e18;
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
void solve() {
	n=read();
	Q=read();
	for(int i=1; i<=n; i++) {
		a[i]=readll();
		sum[i]=sum[i-1]+a[i];
	}
	wrk();
	a[0]=a[n+1]=1e18;
	for(int i=1; i<=n; i++) {
		x[i]=readll();
	}
	x[0]=-1e18-10;
	x[n+1]=1e18+10;
	for(int i=1; i<=Q; i++) {
		b[i]=readll();
		y[i]=readll();
		rp[i]=readll();
	}
	for(int j=1; j<=Q; j++) {
		int pos=upper_bound(x,x+n+2,y[j])-x;
		ll p=y[j];
		int d=1;
		ll tim=0;
		ll val=b[j];
		int lt=pos-1,rt=pos;
		int cnt=0;
		while(tim<=rp[j]&&cnt<=30) {
			if(a[lt]>val&&a[rt]>val)break;
			if(d==1) {
				int l=rt-1,r=n+1;
				while(l<r) {
					int mid=(l+r+1)>>1;
					if(val-sum[rt-1]>=ask(rt,mid)&&tim+x[mid]-p<=rp[j])l=mid;
					else r=mid-1;
				}
				val+=sum[l]-sum[rt-1];
				tim+=x[l+1]-p;
				if(tim>rp[j])break;
				p=x[l+1];
				rt=l+1;
				d=0;
			} else {
				int l=0,r=lt+1;
				while(l<r) {
					int mid=(l+r)>>1;
					if(val+sum[lt]>=ask2(mid,lt)&&tim+p-x[mid]<=rp[j])r=mid;
					else l=mid+1;
				}
				val+=sum[lt]-sum[l-1];
				tim+=p-x[l-1];
				if(tim>rp[j])break;
				p=x[l-1];
				lt=l-1;
				d=1;
			}
			++cnt;
		}
		prin(val);
		putchar(' ');
	}
	putchar('\n');
	return;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(int i=2; i<=500005; i++)lg[i]=lg[i/2]+1;
	int c,T;
	c=read();
	T=read();
	while(T--) {
		solve();
	}
	return 0;
}


