#include <iostream>

#define ll long long 
#define gc getchar()
using namespace std;
const int MAXN=5e5+114;

inline ll read(){
	ll p=0,k=1;
	char c=gc;
	while (c<'0'||c>'9') {
		if(c=='-') k=-k;
		c=gc;
	}
	while (c>='0'&&c<='9') p=p*10+c-'0',c=gc;
	return p*k;
}

int c;
int n,q;

ll x[MAXN];
ll a[MAXN];

int find(ll bound) {
	int l=1,r=n+1;
	while (l<r) {
		int mid=(l+r)>>1;
		if(x[mid]>bound) r=mid;
		else l=mid+1;
	}
	return l;
}

void solve(){
	n=read(),q=read();
	for (int i=1;i<=n;i++) a[i]=read();
	for (int i=1;i<=n;i++) x[i]=read();
	x[0]=-1e17,x[n+1]=1e17;
	while (q--) {
		ll b=read(),y=read(),r=read();
		bool to=1;
		int qwq=0,now=y,nxt=find(y);
		int L=nxt-1,R=nxt;
		
		r-=x[R]-now,now=x[R]; 
		
		while (r>=0) {
			if(to) {
				if(b>=a[R]){
					b+=a[R],R++,qwq=0;
					r-=x[R]-now,now=x[R];
				}
				else to=!to,r-=now-x[L],now=x[L],qwq++;
			}
			else {
				if(b>=a[L]){
					b+=a[L],L--,qwq=0;
					r-=now-x[L],now=x[L];
				}
				else to=!to,r-=x[R]-now,now=x[R],qwq++;
			}
			if(qwq>=2) break;
		}
		if(q)printf("%lld ",b);
		else printf("%lld",b);
	}
	//printf("\n");
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	int t=read();
	while (t--) solve();
	return 0;
}
