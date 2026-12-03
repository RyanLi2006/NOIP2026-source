#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500071];
int x[500071];
int prv[500071];
int bck[500071];
int mx[500071];
int mx1[500071];
int b,y,r;
bool D=false;
int read() {
	int x=0,f=1;
	char c=getchar();
	if(c=='-') {
		f=-1;
		c=getchar();
	}
	while(c>'9'||c<'0')c=getchar();
	while(c<='9'&&c>='0') {
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(int x) {
	char buf[30]= {};
	int p=0;
	if(x==0) {
		putchar('0');
		return;
	}
	while(x!=0) {
		buf[p++]=x%10+'0';
		x/=10;
	}
	for(int i=p-1; i>=0; i--) {
		putchar(buf[i]);
	}
}
void PRV(){
	prv[0]=0;
	for(int i=1; i<=n; i++)prv[i]=prv[i-1]+a[i];
	mx[0]=LLONG_MIN;
	for(int i=1; i<=n; i++)mx[i]=max(mx[i-1],a[i]-prv[i-1]);
	bck[n+1]=0;
	for(int i=n; i>=1; i--)bck[i]=bck[i+1]+a[i];
}
void solve() {
	int l=0,R=n;
	while(l<R) {
		int mid=(l+R+1)>>1;
		if(mx[mid]>b) {
			R=mid-1;
		} else {
			l=mid;
		}
	}
	if(l==0) {
		write(b);
		return;
	}
	if(abs(y-x[l])<=r) {
		write(b+prv[l]);
		return;
	}
	int to=y+r;
	l=0,R=n;
	while(l<R) {
		int mid=(l+R+1)>>1;
		if(x[mid]>to) {
			R=mid-1;
		} else {
			l=mid;
		}
	}
	write(b+prv[l]);
}
void solve1(int L_,int R_,bool d) {
	if(d) {
		if(abs(y-x[n])<=r){
			b+=prv[n]-prv[R_];
			return;
		}
		int l=R_,R=n;
		int to=y+r;
		while(l<R){
			int mid=(l+R+1)>>1;
			if(x[mid]<=to){
				l=mid;
			}else{
				R=mid-1;
			}
		}
		b+=prv[l]-prv[R_];
	}else{
		if(abs(y-x[1])<=r){
			b+=bck[1]-bck[L_];
//			cout<<bck[1]<<" "<<bck[L_]<<endl;
			return;
		}
		int l=1,R=L_;
		int to=y-r;
		while(l<R){
//			cout<<l<<" "<<R<<endl;
			int mid=(l+R)>>1;
			if(x[mid]>=to){
				R=mid;
			}else{
				l=mid+1;
			}
		} 
		b+=bck[l]-bck[L_];
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		D=false;
//		scanf("%lld%lld",&n,&q);
		n=read();
		q=read();
//		for(int i=1; i<=n; i++)scanf("%lld",&a[i]);
//		for(int i=1; i<=n; i++)scanf("%lld",&x[i]);
		int mx_a=LLONG_MIN;
		for(int i=1; i<=n; i++)a[i]=read(),mx_a=max(mx_a,a[i]);
		for(int i=1; i<=n; i++)x[i]=read();
		x[0]=LLONG_MIN;
		x[n+1]=LLONG_MAX;
		PRV();
		for(int i=1; i<=q; i++) {
			b=read();
			y=read();
			r=read();
			if(y<x[1]) {
				if(i>1)cout<<" ";
				solve();
				continue;
			}
			int L,R;
			for(int i=0; i<=n; i++) {
				if(x[i]<y) {
					R=i;
				} else break;
			}
			L=R+1;
			bool d=true;
			int cnt_l=0;
			int cnt_r=0;
			while(r>0) {
				if(b>=mx_a) {
					solve1(L,R,d);
					break;
				}
				int to;
				if(d) {
					to=R+1;
					if(to==n+1)break;
				} else {
					to=L-1;
					if(to==0)break;
				}
				int to_x=x[to];
				if(abs(to_x-y)<=r) {
					r-=abs(to_x-y);
					y=to_x;
					if(d) {
						if(b>=a[to]) {
							R=to;
							cnt_l=0;
							cnt_r=0;
						} else {
							cnt_r++;
						}
					} else {
						if(b>=a[to]) {
							L=to;
							cnt_l=0;
							cnt_r=0;
						} else cnt_l++;
					}
					if(b>=a[to])
						b+=a[to];
					else d^=1;
				} else {
					break;
				}
				if(cnt_l>=2||cnt_r>=2)break;
			}
			if(i>1)cout<<" ";
			write(b);
		}
		cout<<endl;
	}
	return 0;
}
