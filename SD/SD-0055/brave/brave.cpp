#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=5e5+50;
int a[N],x[N];
ll st1[19][N],st2[19][N];
ll sum[N];
void solve() {
	int n,q;
	read(n,q);
	for(int i=1;i<=n;i++) read(a[i]); 
	for(int i=1;i<=n;i++) read(x[i]);
	
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) st1[0][i]=a[i],st2[0][i]=a[i];
	for(int i=1;i<19;i++) 
		for(int j=1;j+(1<<i)-1<=n;j++) {
			st1[i][j]=st1[i-1][j];
			ll S=sum[j+(1<<i-1)-1]-sum[j-1];
//			if(S>1e9) ;
//			else 
			st1[i][j]=max(st1[i][j],st1[i-1][j+(1<<i-1)]-S);
		}
	for(int i=1;i<19;i++) 
		for(int j=(1<<i);j<=n;j++) {
			st2[i][j]=st2[i-1][j];
			ll S=sum[j]-sum[j-(1<<i-1)];
//			if(S>1e9) ;
//			else 
			st2[i][j]=max(st2[i][j],st2[i-1][j-(1<<i-1)]-S); 
		}
	
	ll qwq=0;
	while(q--) {
		ll b,y,tim;
		read(b,y,tim);
		int l,r;
		r=lower_bound(x+1,x+n+1,y)-x; l=r-1;
		
		int opt=1; int cnt=0;
		while(tim>=0) {
			bool flag=false; bool flag2=false; 
//			cerr<<"debug"<<l<<" "<<r<<endl;
			if(opt==1) {
				if(r<=n) {
					for(int i=__lg(n-r+1);i>=0;i--) if(r+(1<<i)-1<=n&&b>=st1[i][r]) {
						if(x[r+(1<<i)-1]-y<=tim) {
							flag=true;
							b+=sum[r+(1<<i)-1]-sum[r-1];
							tim-=x[r+(1<<i)]-y;
							y=x[r+(1<<i)];
							r+=(1<<i);
						}else flag2=true;
					} 
					if(r>n) break;
					tim-=x[r]-y; y=x[r];
				}else break;
			}else {
				if(b>=a[l]&&y-x[l]<=tim) ;
				else break;
				if(l) {
					for(int i=__lg(l);i>=0;i--) if(l>=(1<<i)&&b>=st2[i][l]) {
						if(y-x[l-(1<<i)+1]<=tim) {
							flag=true;
							b+=sum[l]-sum[l-(1<<i)];
							tim-=y-x[l-(1<<i)];
							y=x[l-(1<<i)];
							l-=(1<<i);
						}else flag2=true;
					}
					if(!l) break;
					tim-=y-x[l]; y=x[l];
				}else break;
			}
//			cerr<<flag<<endl;
			if(flag2) break;
			if(flag) cnt=0;
			else cnt++;
			if(cnt>=2) break;
			opt^=1;
		}
		
//		qwq^=b;
		printf("%lld",b);
		if(q>=1) printf(" ");
	} puts("");
//	cerr<<qwq<<endl;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	read(c,T);
	while(T--) solve();
	return 0;
}
